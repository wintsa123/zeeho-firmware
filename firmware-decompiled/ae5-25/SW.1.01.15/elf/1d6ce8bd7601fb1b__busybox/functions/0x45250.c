// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00098a34、FUN_00098a46、FUN_0008a950、FUN_00042810、thunk_FUN_0008f50c，使用字符串 "-%c"，并访问全局量 DAT_000d9a98，根据条件分支处理。
// 名称：FUN_00045250
// 地址：0x45250
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 FUN_00045250(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  bool bVar7;
  int local_2c [2];

  bVar7 = (DAT_000d9a98 & 4) != 0;
  uVar4 = DAT_000d9a98;
  if (bVar7) {
    uVar4 = 0;
  }
  uVar6 = 0;
  if (bVar7) {
    DAT_000d91f0 = uVar4;
  }
  DAT_000d91f4 = 0;
LAB_00045284:
  while( true ) {
    do {
      while( true ) {
        if ((DAT_000d9a98 & 0x80) == 0) {
          iVar1 = FUN_00098a34(param_2,param_1,param_3,param_4,local_2c);
        }
        else {
          iVar1 = FUN_00098a46();
        }
        if (iVar1 == -1) {
          if (-1 < (int)(DAT_000d9a98 << 0x1c)) {
            FUN_0008a950(&DAT_000adc86);
            piVar5 = (int *)(param_1 + DAT_000d91f4 * 4);
            while (*piVar5 != 0) {
              uVar3 = FUN_00042810();
              FUN_0008a950(&DAT_000b448f,uVar3);
              piVar5 = piVar5 + 1;
            }
            thunk_FUN_0008f50c(10);
          }
          return uVar6;
        }
        if ((iVar1 != 0x3f) && (iVar1 != 0x3a)) break;
        uVar6 = 1;
      }
    } while ((int)(DAT_000d9a98 << 0x1c) < 0);
    if (iVar1 != 2) break;
    FUN_0008a950(&DAT_000adc80,*(undefined4 *)(param_4 + local_2c[0] * 0x10));
    if (*(int *)(param_4 + local_2c[0] * 0x10 + 4) != 0) goto LAB_000452d0;
  }
  if (iVar1 != 1) goto LAB_000452f8;
  puVar2 = DAT_000dafdc;
  goto LAB_000452ea;
LAB_000452f8:
  FUN_0008a950(" -%c");
  iVar1 = FUN_0008b864(param_3,iVar1);
  if ((iVar1 != 0) && (*(char *)(iVar1 + 1) == ':')) {
LAB_000452d0:
    puVar2 = DAT_000dafdc;
    if (DAT_000dafdc == (undefined1 *)0x0) {
      puVar2 = &DAT_000a750b;
    }
LAB_000452ea:
    uVar3 = FUN_00042810(puVar2);
    FUN_0008a950(&DAT_000b448f,uVar3);
  }
  goto LAB_00045284;
}
