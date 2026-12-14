// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00090238、FUN_000812cc、FUN_000976be、FUN_000911d4、FUN_000869d8，使用字符串 "rcu:l"，并访问全局量 DAT_000d91f4，根据条件分支处理。
// 名称：FUN_0006903c
// 地址：0x6903c
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0006903c(undefined4 param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 local_2c [2];

  piVar1 = (int *)FUN_00090238(0,FUN_0009902c + 1);
  piVar2 = piVar1;
  if (piVar1 == (int *)0x0) {
    piVar2 = (int *)FUN_000812cc();
  }
  piVar2 = (int *)FUN_000976be(*piVar2 + 4);
  *piVar2 = *piVar1;
  iVar3 = FUN_000911d4(param_2,"rcu:l",local_2c);
  iVar4 = DAT_000d91f4;
  uVar8 = iVar3 << 8;
  DAT_000d9a98 = uVar8 | 0x80;
  if ((uVar8 & 0x800) != 0) {
    FUN_000869d8(DAT_000d9a58,1,0x18);
    DAT_000d91b0 = 2;
  }
  if ((uVar8 & 0x400) != 0) {
    DAT_000d924c = FUN_00025240(local_2c[0]);
  }
  if (*(int *)(param_2 + iVar4 * 4) != 0) {
    FUN_00080d4c();
  }
  iVar4 = FUN_0009056a(0,&DAT_000d9250,0x205,0,piVar2 + 1,piVar1 + 1,*piVar1);
  iVar3 = FUN_00099510(_DAT_000d9250);
  if ((iVar4 - 4U < 0x201) && (iVar3 - 1U < 2)) {
    DAT_000d9454._0_1_ = 0;
    if (((char)DAT_000d9252 == '.') ||
       (iVar5 = FUN_0008be0c(&DAT_000d9252,&DAT_000b4bc2), iVar5 != 0)) {
      pcVar7 = "dot in file name";
      iVar4 = 0x200;
    }
    else {
      iVar5 = FUN_0008b934(&DAT_000d9252);
      if ((&DAT_000d9250 + iVar4 <= (undefined *)(iVar5 + 0xd9253)) ||
         (iVar6 = FUN_0008b7cc((undefined *)(iVar5 + 0xd9253),"octet"), iVar6 != 0))
      goto LAB_000691ae;
      iVar5 = iVar5 + 0xd9259;
      iVar6 = (int)(&DAT_000d9250 + iVar4) - iVar5;
      uVar9 = 0;
      if (iVar6 < 1) {
        iVar4 = 0x200;
        if (iVar3 != 2) goto LAB_00069186;
      }
      else {
        iVar4 = FUN_00095ea4("blksize",iVar5);
        if (iVar4 == 0) {
          iVar4 = 0x200;
        }
        else {
          iVar4 = FUN_00068b2c(iVar4,0x1001c,iVar6);
          if (iVar4 < 0) {
            DAT_000d9228._3_1_ = 8;
            goto LAB_0006914e;
          }
        }
        if (iVar3 != 2) {
          iVar3 = FUN_00095ea4("tsize",iVar5,iVar6);
          uVar9 = 0;
          if (iVar3 != 0) {
            uVar9 = 1;
          }
LAB_00069186:
          DAT_000d9a98 = DAT_000d9a98 | 2;
          goto LAB_0006914e;
        }
      }
      if ((uVar8 & 0x100) == 0) {
        DAT_000d9a98 = DAT_000d9a98 | 1;
        uVar9 = 0;
        goto LAB_0006914e;
      }
      pcVar7 = "write error";
    }
  }
  else {
LAB_000691ae:
    pcVar7 = "malformed packet";
    iVar4 = 0x200;
  }
  uVar9 = 0;
  FUN_0008b908(&DAT_000d922c,pcVar7);
LAB_0006914e:
  FUN_0009ea74(0);
  FUN_00068b64(piVar1,piVar2,&DAT_000d9252,0,uVar9,iVar4);
  return;
}
