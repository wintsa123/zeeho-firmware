// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f48c、FUN_00023904、FUN_0001c83c、FUN_000431f8、FUN_0001f4c8，操作全局量 LAB_0004333e、LAB_000432de，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000432ac
// 地址：0x432ac
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint FUN_000432ac(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;

  if (*(char *)(param_1 + 9) != '\0') {
    FUN_0001f48c();
  }
  if (*(char *)(param_1 + 8) == '\x02') {
    piVar4 = *(int **)(param_1 + 4);
    iVar2 = *piVar4;
    uVar3 = *(uint *)(iVar2 + 0x2c);
    if (uVar3 == 0) {
      if (((*(char *)(iVar2 + 0x11) != '\x02') || (*(char *)(iVar2 + 4) == '\0')) ||
         (*(char *)(iVar2 + 5) != '\x01')) {
        *(int *)(iVar2 + 0x6c) = *(int *)(iVar2 + 0x6c) + 1;
        uVar3 = FUN_00023904(iVar2,*(undefined1 *)(iVar2 + 0x14));
        if ((uVar3 & 0xff) == 10 || (uVar3 & 0xff) == 0xd) {
          *(uint *)(iVar2 + 0x2c) = uVar3;
          *(undefined1 *)(iVar2 + 0x11) = 6;
        }
        goto LAB_0004333e;
      }
      *(undefined1 *)(iVar2 + 0x11) = 1;
    }
    else {
LAB_0004333e:
      uVar1 = (param_2 ^ 1) & 1;
      if (uVar3 == 0) {
        uVar1 = 0;
      }
      if (uVar1 != 0) {
        if (*(char *)(param_1 + 9) == '\0') {
          return uVar3;
        }
        iVar2 = *(int *)(param_1 + 0xc) + -1;
        *(int *)(param_1 + 0xc) = iVar2;
        if (iVar2 != 0) {
          return uVar3;
        }
        goto LAB_000432de;
      }
    }
    iVar2 = piVar4[0xf];
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
    *(undefined1 *)(piVar4 + 5) = 1;
    FUN_0001c83c(iVar2);
    piVar4[0xf] = 0;
  }
  FUN_000431f8(param_1);
  if (*(char *)(param_1 + 9) != '\0') {
    iVar2 = *(int *)(param_1 + 0xc) + -1;
    *(int *)(param_1 + 0xc) = iVar2;
    uVar3 = 0;
    if (iVar2 == 0) {
LAB_000432de:
      FUN_0001f4c8(param_1);
      return uVar3;
    }
  }
  return 0;
}
