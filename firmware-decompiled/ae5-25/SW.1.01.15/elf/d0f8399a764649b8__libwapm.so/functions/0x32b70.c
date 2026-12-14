// 功能：实现 WebRtcNsx_set_policy_core：设置、写入或发送数据；操作全局量 DAT_00046068、DAT_0004626a，根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0xc34、0xc40。
// 名称：WebRtcNsx_set_policy_core
// 地址：0x32b70
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcNsx_set_policy_core(int param_1,uint param_2)

{
  undefined *puVar1;

  if (3 < param_2) {
    return 0xffffffff;
  }
  *(uint *)(param_1 + 0xc34) = param_2;
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0xc40) = 0;
    *(undefined2 *)(param_1 + 0x50a) = 0x100;
    *(undefined2 *)(param_1 + 0x50c) = 0x2000;
    return 0;
  }
  if (param_2 == 1) {
    *(undefined2 *)(param_1 + 0x50a) = 0x100;
    *(undefined2 *)(param_1 + 0x50c) = 0x1000;
    *(undefined4 *)(param_1 + 0xc40) = 1;
    *(undefined **)(param_1 + 0x510) = &DAT_00046068;
  }
  else {
    if (param_2 == 2) {
      *(undefined2 *)(param_1 + 0x50a) = 0x11a;
      *(undefined2 *)(param_1 + 0x50c) = 0x800;
      puVar1 = &DAT_0004626a;
    }
    else {
      *(undefined2 *)(param_1 + 0x50a) = 0x140;
      *(undefined2 *)(param_1 + 0x50c) = 0x5c3;
      puVar1 = &DAT_0004646c;
    }
    *(undefined **)(param_1 + 0x510) = puVar1;
    *(undefined4 *)(param_1 + 0xc40) = 1;
  }
  return 0;
}
