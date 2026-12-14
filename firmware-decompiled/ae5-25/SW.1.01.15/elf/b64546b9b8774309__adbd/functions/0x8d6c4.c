// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002e2f2、FUN_0005f7c8、FUN_0005f884、FUN_0008c7e0、FUN_0008a95c，使用字符串 "bn_gf2m.c"，并访问全局量 LAB_0008d962，根据条件分支处理。
// 名称：FUN_0008d6c4
// 地址：0x8d6c4
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0008d6c4(undefined4 param_1,undefined4 param_2,uint *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int local_14;
  int local_10;
  undefined4 local_c;

  local_c = 0;
  local_10 = 0;
  if (*param_3 == 0) {
    FUN_0002e2f2(param_1,0);
    return 1;
  }
  FUN_0005f7c8(param_4);
  iVar1 = FUN_0005f884(param_4);
  uVar2 = FUN_0005f884(param_4);
  iVar3 = FUN_0005f884(param_4);
  if ((iVar3 != 0) && (iVar4 = FUN_0008c7e0(iVar1,param_2,param_3), iVar4 != 0)) {
    if (*(int *)(iVar1 + 4) == 0) {
      FUN_0002e2f2(param_1,0);
      local_c = 1;
    }
    else {
      if ((*param_3 & 1) == 0) {
        uVar5 = FUN_0005f884(param_4);
        uVar6 = FUN_0005f884(param_4);
        iVar4 = FUN_0005f884(param_4);
        if (iVar4 == 0) goto LAB_0008d962;
        do {
          iVar7 = FUN_0008a95c(uVar5,*param_3,0,0);
          if ((iVar7 == 0) || (iVar7 = FUN_0008c7e0(uVar5,uVar5,param_3), iVar7 == 0))
          goto LAB_0008d962;
          FUN_0002e2f2(uVar2,0);
          iVar7 = FUN_0002e0ee(iVar3,uVar5);
          if (iVar7 == 0) goto LAB_0008d962;
          for (local_14 = 1; local_14 < (int)*param_3; local_14 = local_14 + 1) {
            iVar7 = FUN_0008ceaa(uVar2,uVar2,param_3,param_4);
            if ((((iVar7 == 0) || (iVar7 = FUN_0008ceaa(uVar6,iVar3,param_3,param_4), iVar7 == 0))
                || (iVar7 = FUN_0008cc0c(iVar4,uVar6,iVar1,param_3,param_4), iVar7 == 0)) ||
               ((iVar7 = FUN_0008c6c2(uVar2,uVar2,iVar4), iVar7 == 0 ||
                (iVar7 = FUN_0008c6c2(iVar3,uVar6,uVar5), iVar7 == 0)))) goto LAB_0008d962;
          }
          local_10 = local_10 + 1;
        } while ((*(int *)(iVar3 + 4) == 0) && (local_10 < 0x32));
        if (*(int *)(iVar3 + 4) == 0) {
          FUN_00020326(3,0x87,0x71,"bn_gf2m.c",0x39f);
          goto LAB_0008d962;
        }
      }
      else {
        iVar4 = FUN_0002e0ee(uVar2,iVar1);
        if (iVar4 == 0) goto LAB_0008d962;
        for (local_14 = 1; local_14 <= (int)(*param_3 - 1) / 2; local_14 = local_14 + 1) {
          iVar4 = FUN_0008ceaa(uVar2,uVar2,param_3,param_4);
          if (((iVar4 == 0) || (iVar4 = FUN_0008ceaa(uVar2,uVar2,param_3,param_4), iVar4 == 0)) ||
             (iVar4 = FUN_0008c6c2(uVar2,uVar2,iVar1), iVar4 == 0)) goto LAB_0008d962;
        }
      }
      iVar4 = FUN_0008ceaa(iVar3,uVar2,param_3,param_4);
      if ((iVar4 != 0) && (iVar4 = FUN_0008c6c2(iVar3,uVar2,iVar3), iVar4 != 0)) {
        iVar1 = FUN_0002e502(iVar3,iVar1);
        if (iVar1 == 0) {
          iVar1 = FUN_0002e0ee(param_1,uVar2);
          if (iVar1 != 0) {
            local_c = 1;
          }
        }
        else {
          FUN_00020326(3,0x87,0x74,"bn_gf2m.c",0x3a8);
        }
      }
    }
  }
LAB_0008d962:
  FUN_0005f82e(param_4);
  return local_c;
}
