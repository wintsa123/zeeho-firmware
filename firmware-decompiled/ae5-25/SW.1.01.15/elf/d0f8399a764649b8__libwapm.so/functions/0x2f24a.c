// 功能：实现 WebRtcAecm_GetEchoPath：查询、读取或获取所需数据；调用 WebRtcAecm_echo_path_size_bytes、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：WebRtcAecm_GetEchoPath
// 地址：0x2f24a
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcAecm_GetEchoPath(int param_1,void *param_2,size_t param_3)

{
  size_t __n;
  undefined4 uVar1;

  if ((param_1 == 0) || (param_2 == (void *)0x0)) {
    uVar1 = 0x2ee3;
  }
  else {
    __n = WebRtcAecm_echo_path_size_bytes();
    if (__n == param_3) {
      if (*(short *)(param_1 + 0x150) == 0x2a) {
        memcpy(param_2,*(void **)(*(int *)(param_1 + 0x17c) + 0x3e5c),__n);
        return 0;
      }
      uVar1 = 0x2ee2;
    }
    else {
      uVar1 = 0x2ee4;
    }
  }
  *(undefined4 *)(param_1 + 0x178) = uVar1;
  return 0xffffffff;
}
