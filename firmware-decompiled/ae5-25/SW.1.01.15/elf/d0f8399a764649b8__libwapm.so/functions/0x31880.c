// 功能：实现 WebRtcAgc_get_config：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x4653、0x4652、0xffffffff，返回处理结果。
// 名称：WebRtcAgc_get_config
// 地址：0x31880
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcAgc_get_config(int param_1,undefined2 *param_2)

{
  undefined2 uVar1;

  if (param_1 != 0) {
    if (param_2 == (undefined2 *)0x0) {
      uVar1 = 0x4653;
    }
    else {
      if (*(short *)(param_1 + 0x18) == 0x2a) {
        *(undefined1 *)(param_2 + 2) = *(undefined1 *)(param_1 + 0x16);
        *param_2 = *(undefined2 *)(param_1 + 0x12);
        param_2[1] = *(undefined2 *)(param_1 + 0x14);
        return 0;
      }
      uVar1 = 0x4652;
    }
    *(undefined2 *)(param_1 + 0x1a) = uVar1;
  }
  return 0xffffffff;
}
