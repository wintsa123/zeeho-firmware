// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41987274、FUN_41986baa、QHashData::willGrow、QHashData::allocateNode，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_419872c4
// 地址：0x419872c4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QHashData * FUN_419872c4(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  QHashData *this;
  int *local_1c;

  local_1c = param_2;
  FUN_41987274();
  piVar2 = (int *)FUN_41986baa(param_1,param_2,&local_1c);
  this = (QHashData *)*piVar2;
  if (this == (QHashData *)*param_1) {
    iVar3 = QHashData::willGrow(this);
    if (iVar3 != 0) {
      piVar2 = (int *)FUN_41986baa(param_1,param_2,&local_1c);
    }
    piVar1 = local_1c;
    this = (QHashData *)QHashData::allocateNode(*param_1);
    *(int *)this = *piVar2;
    *(int **)(this + 4) = piVar1;
    iVar3 = param_2[1];
    *(int *)(this + 8) = *param_2;
    *(int *)(this + 0xc) = iVar3;
    iVar3 = param_3[1];
    *(int *)(this + 0x10) = *param_3;
    *(int *)(this + 0x14) = iVar3;
    iVar3 = *param_1;
    *piVar2 = (int)this;
    *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + 1;
  }
  else {
    iVar3 = param_3[1];
    *(int *)(this + 0x10) = *param_3;
    *(int *)(this + 0x14) = iVar3;
  }
  return this;
}
