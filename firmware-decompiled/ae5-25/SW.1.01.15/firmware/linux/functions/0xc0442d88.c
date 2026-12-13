// 功能：初始化 srcu_struct。
// 名称：init_srcu_struct
// 地址：0xc0442d88
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 init_srcu_struct(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;

  *param_1 = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = 0;
  param_1[4] = param_1 + 3;
  param_1[5] = 0;
  param_1[6] = param_1 + 5;
  param_1[7] = 0;
  param_1[8] = param_1 + 7;
  param_1[9] = 0;
  param_1[0xe] = 0xc0442f6d;
  param_1[10] = param_1 + 9;
  param_1[0xb] = 0xffffffe0;
  param_1[0xc] = param_1 + 0xc;
  param_1[0xd] = param_1 + 0xc;
  init_timer_key(param_1 + 0xf,0x200000,0);
  param_1[0x13] = param_1 + 0xb;
  param_1[0x12] = 0xc042c781;
  iVar1 = __alloc_percpu(0x10,4);
  param_1[1] = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
