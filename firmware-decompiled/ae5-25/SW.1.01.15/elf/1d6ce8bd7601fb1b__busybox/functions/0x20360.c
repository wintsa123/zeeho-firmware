// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009856e、FUN_0009ca14、FUN_000985a2、FUN_00096e28、FUN_000986b4，使用字符串 "/proc"，并访问全局量 DAT_000d9228，根据条件分支处理。
// 名称：FUN_00020360
// 地址：0x20360
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00020360(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined1 *puVar6;
  uint uVar7;
  int iVar8;
  undefined1 auStack_1048 [32];
  undefined1 auStack_1028 [4100];

  uVar1 = FUN_0009856e("/proc");
  FUN_0009ca14(&DAT_000d9228,param_1);
  iVar8 = 0;
  while (iVar2 = FUN_000985a2(uVar1), iVar2 != 0) {
    uVar3 = FUN_00096e28(iVar2 + 0x13,0,10);
    piVar4 = (int *)FUN_000986b4();
    if (*piVar4 == 0) {
      FUN_0009d060(auStack_1048,"/proc/%u/stat",uVar3);
      iVar2 = FUN_00085074(auStack_1048,0);
      if (-1 < iVar2) {
        iVar5 = FUN_00097164(iVar2,auStack_1028,0xffe);
        FUN_0009ea74(iVar2);
        if (-1 < iVar5) {
          auStack_1028[iVar5] = 0;
          puVar6 = (undefined1 *)FUN_0008b878(auStack_1028,10);
          puVar6[1] = 0;
          *puVar6 = 10;
          FUN_0009ca14(auStack_1028,param_1);
          if ((param_2 != 0) && (iVar2 = FUN_0008b864(auStack_1028,0x28), iVar2 != 0)) {
            puVar6 = (undefined1 *)FUN_0008b878(iVar2 + 1,0x29);
            *puVar6 = 0;
            uVar7 = (uint)(byte)(*(char *)(iVar2 + 1) + 0x99);
            if (((uVar7 < 0x12) &&
                ((((int)((0x20011U >> uVar7) << 0x1f) < 0 && (*(char *)(iVar2 + 2) == 'd')) &&
                 (*(char *)(iVar2 + 3) == 'm')))) && (*(char *)(iVar2 + 4) == '\0')) {
              iVar8 = param_2;
            }
            else {
              iVar2 = FUN_0008be0c(iVar2 + 1,"getty");
              if (iVar2 != 0) {
                iVar8 = param_2;
              }
            }
          }
        }
      }
    }
  }
  FUN_00098558(uVar1);
  FUN_0009fd26(10,param_1);
  return iVar8;
}
