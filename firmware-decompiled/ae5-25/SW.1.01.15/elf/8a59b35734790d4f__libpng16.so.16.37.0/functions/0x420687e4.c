// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_420685a0、FUN_420555e0、FUN_42058ca0、deflate、FUN_4206876c，使用字符串 "compressed data too long"，并访问全局量 LAB_420688c4，根据条件分支处理。
// 名称：FUN_420687e4
// 地址：0x420687e4
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

int FUN_420687e4(int param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;

  iVar1 = FUN_420685a0(param_1,param_2,param_3[1]);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar4 = param_3[1];
  iVar1 = 0x400;
  iVar5 = 0x400;
  *(undefined4 *)(param_1 + 0x1cc) = *param_3;
  *(undefined4 **)(param_1 + 0x1d8) = param_3 + 3;
  *(undefined4 *)(param_1 + 0x1dc) = 0x400;
  puVar6 = (undefined4 *)(param_1 + 0x204);
  do {
    *(int *)(param_1 + 0x1d0) = iVar4;
    puVar2 = puVar6;
    if (iVar1 == 0) {
      if (param_4 + iVar5 < 0) {
        iVar1 = 0;
LAB_420688c4:
        param_3[2] = iVar5 - iVar1;
        *(undefined4 *)(param_1 + 0x1dc) = 0;
        if ((uint)(param_4 + (iVar5 - iVar1)) < 0x7fffffff) {
          FUN_420555e0(param_1,0xfffffffc);
          *(undefined4 *)(param_1 + 0x1c8) = 0;
          return -4;
        }
        goto LAB_420688da;
      }
      puVar2 = (undefined4 *)*puVar6;
      if (puVar2 == (undefined4 *)0x0) {
        puVar2 = (undefined4 *)FUN_42058ca0(param_1,*(int *)(param_1 + 0x208) + 4);
        if (puVar2 == (undefined4 *)0x0) {
          iVar1 = *(int *)(param_1 + 0x1dc);
          goto LAB_420688c4;
        }
        *puVar2 = 0;
        *puVar6 = puVar2;
      }
      *(undefined4 **)(param_1 + 0x1d8) = puVar2 + 1;
      iVar5 = iVar5 + *(int *)(param_1 + 0x208);
      *(int *)(param_1 + 0x1dc) = *(int *)(param_1 + 0x208);
    }
    iVar1 = deflate(param_1 + 0x1cc,4);
    iVar4 = *(int *)(param_1 + 0x1d0);
    *(undefined4 *)(param_1 + 0x1d0) = 0;
    if (iVar1 != 0) {
      iVar3 = *(int *)(param_1 + 0x1dc);
      *(undefined4 *)(param_1 + 0x1dc) = 0;
      iVar5 = iVar5 - iVar3;
      param_3[2] = iVar5;
      if ((uint)(iVar5 + param_4) < 0x7fffffff) {
        FUN_420555e0(param_1);
        *(undefined4 *)(param_1 + 0x1c8) = 0;
        if (iVar1 != 1 || iVar4 != 0) {
          return iVar1;
        }
        if ((uint)param_3[1] < 0x4001) {
          FUN_4206876c(param_3 + 3);
          return 0;
        }
        return 0;
      }
LAB_420688da:
      *(undefined4 *)(param_1 + 0x1c8) = 0;
      *(char **)(param_1 + 0x1e4) = "compressed data too long";
      return -4;
    }
    iVar1 = *(int *)(param_1 + 0x1dc);
    puVar6 = puVar2;
  } while( true );
}
