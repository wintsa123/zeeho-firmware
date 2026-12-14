// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008cc08、FUN_000911ba、FUN_0001c31c、FUN_0001c2a4、FUN_0009e806，使用字符串 "^lurswtf:"，并访问全局量 DAT_000da4d4，根据条件分支处理。
// 名称：FUN_00044ae0
// 地址：0x44ae0
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00044ae0(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar4;
  int iVar3;
  int *piVar5;
  uint uVar6;
  undefined4 local_58;
  int local_54 [3];
  undefined4 local_48;
  int local_44 [2];
  int local_3c [8];
  undefined4 local_1c;

  local_58 = 0;
  FUN_0008cc08();
  uVar1 = FUN_000911ba(param_2,"^lurswtf:","localtime",&local_58);
  if ((uVar1 & 3) == 0) {
    uVar6 = FUN_0001c31c();
  }
  else {
    uVar6 = uVar1 & 2;
  }
  if ((uVar1 & 8) == 0) {
    if ((uVar1 & 0x10) != 0) {
      uVar2 = FUN_0001c2a4(&local_58,1);
      FUN_0009e806(local_44,0);
      if (uVar6 == 0) {
        FUN_0009e82a(local_44,local_3c);
      }
      else {
        FUN_0008cd48();
      }
      local_1c = 0;
      FUN_00097786(uVar2,0x4024700a,local_3c,"RTC_SET_TIME");
      return 0;
    }
    if ((uVar1 & 0x20) == 0) {
      uVar2 = FUN_0001c2a4(&local_58,0);
      FUN_0001c26c(local_3c,uVar2);
      local_3c[0] = FUN_0001c228(local_3c,uVar6);
      uVar2 = FUN_0009e7f4(local_3c);
      FUN_00091360();
      FUN_0008a950("%s  0.000000 seconds\n",uVar2);
      return 0;
    }
    FUN_0009e806(local_44);
    iVar3 = FUN_0008cd78(local_44);
    local_3c[0] = DAT_000da4d4 / 0x3c;
    local_3c[1] = 0;
    if (0 < *(int *)(iVar3 + 0x20)) {
      local_3c[0] = local_3c[0] + -0x3c;
    }
    FUN_0009e806(local_44);
    if (uVar6 == 0) {
      local_44[0] = local_3c[0] * 0x3c + local_44[0];
    }
    piVar5 = local_3c;
    piVar4 = local_44;
  }
  else {
    local_48 = 0;
    local_54[2] = DAT_000da4d4 / 0x3c;
    uVar2 = FUN_0001c2a4(&local_58,0);
    FUN_0001c26c(local_3c,uVar2);
    local_54[0] = FUN_0001c228(local_3c,uVar6);
    local_54[1] = 0;
    piVar5 = local_54 + 2;
    piVar4 = local_54;
  }
  iVar3 = FUN_0008528c(piVar4,piVar5);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00097726("settimeofday");
  }
  return 0;
}
