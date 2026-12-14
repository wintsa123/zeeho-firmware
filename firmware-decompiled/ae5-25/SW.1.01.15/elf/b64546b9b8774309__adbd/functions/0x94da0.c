// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005f732、FUN_0005f7c8、FUN_0005f884、FUN_0002de4a、FUN_00020326，使用字符串 "dh_gen.c"，并访问全局量 LAB_00094f26，根据条件分支处理。
// 名称：FUN_00094da0
// 地址：0x94da0
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00094da0(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int local_10;
  int local_c;

  local_10 = -1;
  iVar1 = FUN_0005f732();
  if (iVar1 != 0) {
    FUN_0005f7c8(iVar1);
    iVar2 = FUN_0005f884(iVar1);
    iVar3 = FUN_0005f884(iVar1);
    if ((iVar2 != 0) && (iVar3 != 0)) {
      if (*(int *)(param_1 + 8) == 0) {
        uVar4 = FUN_0002de4a();
        *(undefined4 *)(param_1 + 8) = uVar4;
        if (*(int *)(param_1 + 8) == 0) goto LAB_00094f26;
      }
      if (*(int *)(param_1 + 0xc) == 0) {
        uVar4 = FUN_0002de4a();
        *(undefined4 *)(param_1 + 0xc) = uVar4;
        if (*(int *)(param_1 + 0xc) == 0) goto LAB_00094f26;
      }
      if (param_3 < 2) {
        FUN_00020326(5,0x6a,0x65,"dh_gen.c",0x7a);
      }
      else {
        if (param_3 == 2) {
          iVar5 = FUN_0002e2f2(iVar2,0x18);
          if ((iVar5 == 0) || (iVar5 = FUN_0002e2f2(iVar3,0xb), iVar5 == 0)) goto LAB_00094f26;
          local_c = 2;
        }
        else if (param_3 == 5) {
          iVar5 = FUN_0002e2f2(iVar2,10);
          if ((iVar5 == 0) || (iVar5 = FUN_0002e2f2(iVar3,3), iVar5 == 0)) goto LAB_00094f26;
          local_c = 5;
        }
        else {
          iVar5 = FUN_0002e2f2(iVar2,2);
          if ((iVar5 == 0) || (iVar5 = FUN_0002e2f2(iVar3,1), iVar5 == 0)) goto LAB_00094f26;
          local_c = param_3;
        }
        iVar2 = FUN_0009e330(*(undefined4 *)(param_1 + 8),param_2,1,iVar2,iVar3,param_4);
        if (((iVar2 != 0) && (iVar2 = FUN_0009e2d4(param_4,3,0), iVar2 != 0)) &&
           (iVar2 = FUN_0002e2f2(*(undefined4 *)(param_1 + 0xc),local_c), iVar2 != 0)) {
          local_10 = 1;
        }
      }
    }
  }
LAB_00094f26:
  if (local_10 == -1) {
    FUN_00020326(5,0x6a,3,"dh_gen.c",0xa5);
    local_10 = 0;
  }
  if (iVar1 != 0) {
    FUN_0005f82e(iVar1);
    FUN_0005f798(iVar1);
  }
  return local_10;
}
