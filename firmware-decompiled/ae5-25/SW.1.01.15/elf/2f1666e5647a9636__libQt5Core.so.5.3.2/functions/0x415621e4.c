// 功能：QResource：注销 Resource。
// 名称：unregisterResource
// 地址：0x415621e4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QResource::unregisterResource(QString const&, QString const&) */

int QResource::unregisterResource(QString *param_1,QString *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  QString aQStack_38 [4];
  undefined1 auStack_34 [4];
  int local_30;
  undefined4 local_2c [2];

  local_2c[0] = *(undefined4 *)param_2;
  FUN_414d5462();
  FUN_415611f0(aQStack_38,(QString *)local_2c);
  FUN_414d7bdc((QString *)local_2c);
  uVar1 = FUN_41560d0e();
  iVar6 = 0;
  FUN_414de02c(auStack_34,uVar1);
  uVar1 = FUN_41560c7c();
  do {
    iVar2 = FUN_4156284a(uVar1);
    if (iVar2 <= iVar6) {
LAB_415622c6:
      iVar2 = 0;
LAB_415622ae:
      FUN_41560bfa(auStack_34);
      FUN_414d7bdc(aQStack_38);
      return iVar2;
    }
    puVar3 = (undefined4 *)FUN_41562854(uVar1,iVar6);
    piVar5 = (int *)*puVar3;
    iVar2 = (**(code **)(*piVar5 + 0xc))(piVar5);
    if (iVar2 == 1) {
      local_30 = piVar5[7];
      FUN_414d5462();
      iVar4 = ::operator==((QString *)&local_30,param_1);
      iVar2 = 0;
      if (iVar4 != 0) {
        (**(code **)(*piVar5 + 8))((QString *)local_2c,piVar5);
        iVar2 = ::operator==((QString *)local_2c,aQStack_38);
        FUN_414d7bdc((QString *)local_2c);
      }
      FUN_414d7bdc((QString *)&local_30);
      if (iVar2 != 0) {
        uVar1 = FUN_41560c7c();
        FUN_41562b90(uVar1,iVar6);
        iVar6 = FUN_414d552c(piVar5 + 4);
        if (iVar6 == 0) {
          (**(code **)(*piVar5 + 4))(piVar5);
          goto LAB_415622ae;
        }
        goto LAB_415622c6;
      }
    }
    iVar6 = iVar6 + 1;
  } while( true );
}
