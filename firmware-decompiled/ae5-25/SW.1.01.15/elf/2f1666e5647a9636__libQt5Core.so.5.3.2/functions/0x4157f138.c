// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、FUN_4157fc8e、FUN_414fc978，根据条件分支处理，返回处理结果。
// 名称：operator<<
// 地址：0x4157f138
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QPersistentModelIndex const&) */

undefined4 operator<<(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  undefined4 local_30;
  undefined4 uStack_2c;
  int local_28;
  int iStack_24;

  puVar1 = auStack_38;
  iVar2 = *param_3;
  if (iVar2 == 0) {
    FUN_4157fc8e(auStack_38);
    local_30 = 0xffffffff;
    uStack_2c = 0xffffffff;
    local_28 = iVar2;
    iStack_24 = iVar2;
    operator<<(auStack_34,auStack_38,&local_30);
    FUN_414fc978(auStack_34);
  }
  else {
    FUN_4157fc8e(auStack_34);
    operator<<(&local_30,auStack_34,*param_3);
    FUN_414fc978(&local_30);
    puVar1 = auStack_34;
  }
  FUN_414fc978(puVar1);
  FUN_4157fc8e(param_1,param_2);
  return param_1;
}
