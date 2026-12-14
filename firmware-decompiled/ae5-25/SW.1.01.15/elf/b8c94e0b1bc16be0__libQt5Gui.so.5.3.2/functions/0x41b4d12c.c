// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QHashData::detach_helper、FUN_41ad6ab4、QHashData::free_helper、FUN_41b4d0aa、QHashData::willGrow，操作全局量 LAB_41b4cc68_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b4d12c
// 地址：0x41b4d12c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QHashData * FUN_41b4d12c(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  QHashData *this;
  undefined4 local_1c;

  if (1 < *(uint *)((_func_void_Node_ptr_void_ptr *)*param_1 + 8)) {
    iVar1 = QHashData::detach_helper
                      ((_func_void_Node_ptr_void_ptr *)*param_1,FUN_41b4cb8e + 1,
                       (int)&LAB_41b4cc68_1,0x10);
    iVar2 = FUN_41ad6ab4(*param_1 + 8);
    if (iVar2 == 0) {
      QHashData::free_helper((_func_void_Node_ptr *)*param_1);
    }
    *param_1 = iVar1;
  }
  puVar3 = (undefined4 *)FUN_41b4d0aa(param_1,param_2,&local_1c);
  this = (QHashData *)*puVar3;
  if (this == (QHashData *)*param_1) {
    iVar1 = QHashData::willGrow(this);
    if (iVar1 != 0) {
      puVar3 = (undefined4 *)FUN_41b4d0aa(param_1,param_2,&local_1c);
    }
    this = (QHashData *)QHashData::allocateNode(*param_1);
    *(undefined4 *)this = *puVar3;
    *(undefined4 *)(this + 4) = local_1c;
    *(undefined4 *)(this + 8) = *param_2;
    FUN_41ad6a76();
    iVar1 = *param_1;
    *(undefined4 *)(this + 0xc) = 0;
    iVar2 = *(int *)(iVar1 + 0xc);
    *puVar3 = this;
    *(int *)(iVar1 + 0xc) = iVar2 + 1;
  }
  return this + 0xc;
}
