// 功能：实现 WebRtcVad_Process：解析输入并执行相应处理流程；调用 WebRtcVad_CalcVad32khz、WebRtcVad_CalcVad16khz、WebRtcVad_CalcVad8khz，操作全局量 LAB_0002a42e，根据条件分支处理，读写参数对象字段。
// 名称：WebRtcVad_Process
// 地址：0x2a3fe
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcVad_Process(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;

  if (((param_1 != 0) && (*(short *)(param_1 + 0x23c) == 0x2a)) && (param_3 != 0)) {
    if (param_2 == 32000) {
      if (((param_4 == 0x140) || (param_4 == 0x280)) || (param_4 == 0x3c0)) {
        iVar1 = WebRtcVad_CalcVad32khz();
        goto LAB_0002a42e;
      }
    }
    else if (param_2 == 16000) {
      if (((param_4 == 0xa0) || (param_4 == 0x140)) || (param_4 == 0x1e0)) {
        iVar1 = WebRtcVad_CalcVad16khz();
LAB_0002a42e:
        if (0 < iVar1) {
          return 1;
        }
        if (iVar1 == 0) {
          return 0;
        }
        return 0xffffffff;
      }
    }
    else if ((param_2 == 8000) && (((param_4 == 0x50 || (param_4 == 0xa0)) || (param_4 == 0xf0)))) {
      iVar1 = WebRtcVad_CalcVad8khz();
      goto LAB_0002a42e;
    }
  }
  return 0xffffffff;
}
