// 功能：功能未能确认；可见对 __sock_create 的调用。
// 名称：sock_create
// 地址：0xc0616a64
// 组件：Linux
// 反编译器：Ghidra 12.2

void sock_create(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_18;
  undefined4 uStack_14;

  uStack_14 = 0;
  uStack_18 = param_4;
  __sock_create(*(undefined4 *)
                 (*(int *)(*(int *)(((uint)&uStack_18 & 0xffffe000) + 0xc) + 0x334) + 0x14),param_1,
                param_2,param_3);
  return;
}
