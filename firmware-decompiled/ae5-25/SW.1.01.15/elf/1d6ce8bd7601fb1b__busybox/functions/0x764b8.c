// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_000911d4、FUN_000902da、FUN_000976be、FUN_000974ee，使用字符串 "afon:t:"，并访问全局量 DAT_000d91f4，根据条件分支处理。
// 名称：FUN_000764b8
// 地址：0x764b8
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00076506) */

void FUN_000764b8(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_r1;
  undefined4 uVar6;
  uint uVar7;
  char *pcVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  undefined4 uVar12;
  bool bVar13;
  undefined8 uVar14;
  undefined1 auStackY_a8 [128];

  FUN_000911d4(param_2,"afon:t:",auStackY_a8 + 0x94,auStackY_a8 + 0x90,param_1,param_2,param_3,
               param_4);
  iVar4 = DAT_000d91f4;
  uVar1 = FUN_000902da(&DAT_000b4f68,1,0x7fffffff);
  iVar2 = FUN_000976be(uVar1 + 1);
  piVar10 = (int *)(param_2 + iVar4 * 4);
  uVar3 = FUN_000974ee("%%7ll%s ");
  if (*(int *)(param_2 + iVar4 * 4) != 0) goto LAB_00076590;
  piVar10 = piVar10 + -1;
  *piVar10 = (int)"standard input";
  pcVar8 = "{%s}: ";
  do {
    uVar1 = uVar1 - 1;
    uVar12 = 0;
    do {
      iVar4 = FUN_0001998c(*piVar10);
      if (iVar4 == 0) {
        uVar12 = 1;
      }
      else {
        uVar7 = -uVar1;
        uVar11 = 0;
        iVar9 = (int)(uVar7 & ~uVar1) >> 0x1f;
        do {
          uVar14 = FUN_0009ce5c(iVar4);
          uVar6 = (undefined4)((ulonglong)uVar14 >> 0x20);
          iVar5 = (int)uVar14;
          if ((iVar5 - 0x20U < 0x5f) || (iVar5 == 9)) {
            if (uVar1 < uVar11) {
              thunk_FUN_0008f50c(iVar5);
            }
            else {
              *(char *)(iVar2 + uVar11) = (char)uVar14;
              if (uVar11 == uVar1) {
                if ((int)(DAT_000d9a98 << 0x1e) < 0) {
                  FUN_0008a950(pcVar8,*piVar10);
                  uVar6 = extraout_r1;
                }
                if ((DAT_000d9a98 & 0x14) != 0) {
                  FUN_0008a950(uVar3,uVar6,uVar7,iVar9);
                }
                FUN_0009ca14(iVar2,&DAT_000d9120);
              }
              uVar11 = uVar11 + 1;
            }
          }
          else {
            if (uVar1 < uVar11) {
              thunk_FUN_0008f50c(10);
            }
            uVar11 = 0;
          }
          bVar13 = 0xfffffffe < uVar7;
          uVar7 = uVar7 + 1;
          iVar9 = iVar9 + (uint)bVar13;
        } while (iVar5 != -1);
        FUN_00024318(iVar4);
      }
      piVar10 = piVar10 + 1;
    } while (*piVar10 != 0);
    FUN_000242f0(uVar12);
LAB_00076590:
    pcVar8 = "%s: ";
  } while( true );
}
