// 功能：实现 WebRtcAecm_get_config：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x2ee3、0x150、0x17c，返回处理结果。
// 名称：WebRtcAecm_get_config
// 地址：0x2f1cc
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcAecm_get_config(int param_1,undefined2 *param_2)

{
  undefined4 uVar1;

  if (param_1 != 0) {
    if (param_2 == (undefined2 *)0x0) {
      uVar1 = 0x2ee3;
    }
    else {
      if (*(short *)(param_1 + 0x150) == 0x2a) {
        *param_2 = *(undefined2 *)(*(int *)(param_1 + 0x17c) + 0x430e);
        param_2[1] = *(undefined2 *)(param_1 + 0x172);
        return 0;
      }
      uVar1 = 0x2ee2;
    }
    *(undefined4 *)(param_1 + 0x178) = uVar1;
  }
  return 0xffffffff;
}
