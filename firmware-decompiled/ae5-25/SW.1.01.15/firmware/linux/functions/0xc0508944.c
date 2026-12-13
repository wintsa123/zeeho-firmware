// 功能：功能未能确认；可见对 ahash_restore_req 的调用。
// 名称：ahash_op_unaligned_done
// 地址：0xc0508944
// 组件：Linux
// 反编译器：Ghidra 12.2

void ahash_op_unaligned_done(int param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_28 [12];
  undefined4 uStack_1c;

  iVar1 = *(int *)(param_1 + 0xc);
  if (param_2 == -0x73) {
    uStack_1c = (*(undefined4 **)(iVar1 + 0x24))[1];
    (*(code *)**(undefined4 **)(iVar1 + 0x24))(auStack_28);
    return;
  }
  ahash_restore_req(iVar1);
  (**(code **)(iVar1 + 8))(iVar1,param_2);
  return;
}
