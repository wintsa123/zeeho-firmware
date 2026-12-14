// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418cd85a、FUN_4191c288、FUN_41921c2e、FUN_4191be96、FUN_4186dff2，操作全局量 LAB_4191cf12、LAB_4191cee6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4191ce54
// 地址：0x4191ce54
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4191ce54(undefined4 *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puStack_28;
  int iStack_24;
  undefined4 uStack_20;

  puStack_28 = param_1;
  iStack_24 = param_2;
  uStack_20 = param_3;
  iVar1 = FUN_418cd85a(param_3);
  if (iVar1 == 0) {
    *param_1 = &QArrayData::shared_null;
    return param_1;
  }
  puVar2 = (undefined4 *)FUN_4191c288(param_2,param_3);
  iVar1 = FUN_41921c2e(param_2 + 0x5c);
  if (((iVar1 == 0) || (*(int *)(*(int *)(param_2 + 0xc0) + 0xc) == 0)) ||
     (iVar1 = FUN_4191be96(puVar2[6]), iVar1 == 0)) {
LAB_4191cf12:
    *param_1 = *puVar2;
    FUN_4186dff2();
    return param_1;
  }
  FUN_4191c99a(&iStack_24,param_2,param_3);
  QDir::fromNativeSeparators((QString *)&puStack_28);
  FUN_4186e0ca(&iStack_24);
  piVar3 = (int *)FUN_418b5f12(param_2 + 0xc0,&puStack_28,0);
  if (*piVar3 == *(int *)(param_2 + 0xc0)) {
    FUN_4186e0ca(&puStack_28);
    goto LAB_4191cf12;
  }
  if (*(int *)(*(int *)(param_2 + 0xc0) + 0xc) != 0) {
    piVar3 = (int *)FUN_418b5f12(param_2 + 0xc0,&puStack_28,0);
    if (*piVar3 != *(int *)(param_2 + 0xc0)) {
      *param_1 = *(undefined4 *)(*piVar3 + 0xc);
      FUN_4186dff2();
      goto LAB_4191cee6;
    }
  }
  *param_1 = &QArrayData::shared_null;
LAB_4191cee6:
  FUN_4186e0ca(&puStack_28);
  return param_1;
}
