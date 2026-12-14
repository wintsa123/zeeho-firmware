// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QHashData::detach_helper、FUN_41ad6ab4、QHashData::free_helper、FUN_41b85422、QHashData::willGrow，操作全局量 LAB_41b84fe0_1、DAT_41b84fd3，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b85480
// 地址：0x41b85480
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QHashData * FUN_41b85480(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  QHashData *this;
  undefined4 uVar4;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  if (1 < *(uint *)((_func_void_Node_ptr_void_ptr *)*param_1 + 8)) {
    iVar1 = QHashData::detach_helper
                      ((_func_void_Node_ptr_void_ptr *)*param_1,
                       (_func_void_Node_ptr *)&LAB_41b84fe0_1,(int)&DAT_41b84fd3,0x28);
    iVar2 = FUN_41ad6ab4(*param_1 + 8);
    if (iVar2 == 0) {
      QHashData::free_helper((_func_void_Node_ptr *)*param_1);
    }
    *param_1 = iVar1;
  }
  puVar3 = (undefined4 *)FUN_41b85422(param_1,param_2,&local_3c);
  this = (QHashData *)*puVar3;
  if (this == (QHashData *)*param_1) {
    iVar1 = QHashData::willGrow(this);
    if (iVar1 != 0) {
      puVar3 = (undefined4 *)FUN_41b85422(param_1,param_2,&local_3c);
    }
    uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_38 = 0;
    local_28 = 0;
    uStack_24 = uStack_34;
    this = (QHashData *)QHashData::allocateNode(*param_1);
    *(undefined4 *)this = *puVar3;
    *(undefined4 *)(this + 4) = local_3c;
    uVar4 = param_2[1];
    *(undefined4 *)(this + 8) = *param_2;
    *(undefined4 *)(this + 0xc) = uVar4;
    *(undefined4 *)(this + 0x10) = local_38;
    *(undefined4 *)(this + 0x14) = uStack_34;
    *(undefined4 *)(this + 0x18) = uStack_30;
    *(undefined4 *)(this + 0x1c) = uStack_2c;
    iVar1 = *param_1;
    *(undefined4 *)(this + 0x20) = local_28;
    *(undefined4 *)(this + 0x24) = uStack_24;
    iVar2 = *(int *)(iVar1 + 0xc);
    *puVar3 = this;
    *(int *)(iVar1 + 0xc) = iVar2 + 1;
  }
  return this + 0x10;
}
