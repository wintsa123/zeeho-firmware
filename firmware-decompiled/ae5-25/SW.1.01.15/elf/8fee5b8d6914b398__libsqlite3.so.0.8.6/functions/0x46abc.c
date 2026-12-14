// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f48c、FUN_00046750、FUN_000469e4、FUN_0004217c、FUN_00042614，操作全局量 LAB_00046ae8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00046abc
// 地址：0x46abc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00046abc(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int local_1c;

  piVar6 = *(int **)(param_1 + 4);
  if (*(char *)(param_1 + 9) != '\0') {
    FUN_0001f48c();
  }
  iVar5 = 0;
  if (param_2 == 0) {
    param_2 = FUN_00046750(piVar6[2],0,0);
    if (param_2 == 0) goto LAB_00046ae8;
    param_3 = 0;
    iVar5 = param_2;
  }
  iVar1 = FUN_000469e4(param_1,param_2,param_3);
  param_2 = iVar5;
  if (iVar1 != 0) {
    param_2 = iVar1;
  }
LAB_00046ae8:
  if (*(char *)(param_1 + 8) == '\x02') {
    iVar5 = FUN_0004217c(*piVar6);
    if (iVar5 != 0) {
      param_2 = iVar5;
    }
    iVar5 = FUN_00042614(piVar6,1,&local_1c);
    if (iVar5 == 0) {
      uVar4 = *(uint *)(*(int *)(local_1c + 0x38) + 0x1c);
      uVar3 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
              uVar4 >> 0x18;
      if (uVar4 == 0) {
        uVar3 = *(uint *)(*piVar6 + 0x1c);
      }
      uVar2 = *(undefined4 *)(local_1c + 0x48);
      piVar6[0xb] = uVar3;
      FUN_0004264c(uVar2);
    }
    *(undefined1 *)(piVar6 + 5) = 1;
    FUN_0001c83c(piVar6[0xf]);
    piVar6[0xf] = 0;
  }
  FUN_000431f8(param_1);
  if (*(char *)(param_1 + 9) != '\0') {
    iVar5 = *(int *)(param_1 + 0xc) + -1;
    *(int *)(param_1 + 0xc) = iVar5;
    if (iVar5 == 0) {
      FUN_0001f4c8(param_1);
      return param_2;
    }
  }
  return param_2;
}
