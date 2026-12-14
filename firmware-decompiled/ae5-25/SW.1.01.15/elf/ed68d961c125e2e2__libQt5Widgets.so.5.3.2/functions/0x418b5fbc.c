// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418b5f6c、FUN_418b5f12、QHashData::willGrow、QHashData::allocateNode、FUN_4186dff2，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418b5fbc
// 地址：0x418b5fbc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QHashData * FUN_418b5fbc(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  QHashData *this;
  int iVar3;
  int *local_20;
  undefined4 *local_1c;

  local_20 = param_1;
  local_1c = param_2;
  FUN_418b5f6c();
  puVar2 = (undefined4 *)FUN_418b5f12(param_1,param_2,&local_20);
  this = (QHashData *)*puVar2;
  if (this == (QHashData *)*param_1) {
    iVar3 = QHashData::willGrow(this);
    if (iVar3 != 0) {
      puVar2 = (undefined4 *)FUN_418b5f12(param_1,param_2,&local_20);
    }
    piVar1 = local_20;
    local_1c = &QArrayData::shared_null;
    this = (QHashData *)QHashData::allocateNode(*param_1);
    *(undefined4 *)this = *puVar2;
    *(int **)(this + 4) = piVar1;
    *(undefined4 *)(this + 8) = *param_2;
    FUN_4186dff2();
    *(undefined4 **)(this + 0xc) = local_1c;
    FUN_4186dff2();
    iVar3 = *param_1;
    *puVar2 = this;
    *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + 1;
    FUN_4186e0ca(&local_1c);
  }
  return this + 0xc;
}
