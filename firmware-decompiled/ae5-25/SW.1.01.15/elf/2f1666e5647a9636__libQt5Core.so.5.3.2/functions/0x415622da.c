// 功能：QResource：注销 Resource。
// 名称：unregisterResource
// 地址：0x415622da
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QResource::unregisterResource(unsigned char const*, QString const&) */

int QResource::unregisterResource(uchar *param_1,QString *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  QString aQStack_34 [4];
  undefined1 auStack_30 [4];
  undefined4 local_2c [2];

  local_2c[0] = *(undefined4 *)param_2;
  FUN_414d5462();
  FUN_415611f0(aQStack_34,(QString *)local_2c);
  FUN_414d7bdc((QString *)local_2c);
  uVar1 = FUN_41560d0e();
  iVar5 = 0;
  FUN_414de02c(auStack_30,uVar1);
  uVar1 = FUN_41560c7c();
  do {
    iVar2 = FUN_4156284a(uVar1);
    if (iVar2 <= iVar5) {
LAB_4156239e:
      iVar2 = 0;
LAB_41562386:
      FUN_41560bfa(auStack_30);
      FUN_414d7bdc(aQStack_34);
      return iVar2;
    }
    puVar3 = (undefined4 *)FUN_41562854(uVar1,iVar5);
    piVar4 = (int *)*puVar3;
    iVar2 = (**(code **)(*piVar4 + 0xc))(piVar4);
    if ((iVar2 == 2) && (param_1 == (uchar *)piVar4[6])) {
      (**(code **)(*piVar4 + 8))((QString *)local_2c,piVar4);
      iVar2 = ::operator==((QString *)local_2c,aQStack_34);
      FUN_414d7bdc((QString *)local_2c);
      if (iVar2 != 0) {
        uVar1 = FUN_41560c7c();
        FUN_41562b90(uVar1,iVar5);
        iVar5 = FUN_414d552c(piVar4 + 4);
        if (iVar5 == 0) {
          (**(code **)(*piVar4 + 4))(piVar4);
          goto LAB_41562386;
        }
        goto LAB_4156239e;
      }
    }
    iVar5 = iVar5 + 1;
  } while( true );
}
