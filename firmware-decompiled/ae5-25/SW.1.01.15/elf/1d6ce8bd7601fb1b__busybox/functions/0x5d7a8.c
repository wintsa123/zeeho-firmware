// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009856e、FUN_000985a2、FUN_0008b934、FUN_0009d060、FUN_000804c4，使用字符串 "/proc/acpi/processor"，并访问全局量 DAT_000b1f4e，根据条件分支处理。
// 名称：FUN_0005d7a8
// 地址：0x5d7a8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0005d7a8(uint *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  longlong *plVar6;
  longlong lVar7;
  undefined1 auStack_e8 [196];

  iVar1 = FUN_0009856e("/proc/acpi/processor");
  if (iVar1 != 0) {
    while (iVar2 = FUN_000985a2(iVar1), iVar2 != 0) {
      iVar3 = FUN_0008b934(iVar2 + 0x13);
      if (iVar3 - 3U < 0xe) {
        FUN_0009d060(auStack_e8,"%s/%s/power","/proc/acpi/processor",iVar2 + 0x13);
        iVar2 = FUN_000804c4(auStack_e8);
        if (iVar2 != 0) {
          iVar3 = 0;
          plVar6 = (longlong *)(param_2 + -8);
          puVar5 = param_1;
          while (iVar4 = FUN_0009c6cc(auStack_e8,0xc0,iVar2), iVar4 != 0) {
            iVar4 = FUN_0008be0c(auStack_e8,&DAT_000b1f4e);
            if (iVar4 != 0) {
              lVar7 = FUN_00096f7a(iVar4 + 4,0,10);
              *(longlong *)puVar5 =
                   lVar7 + CONCAT44(puVar5[1] + (uint)(0xfffffffe < *puVar5),*puVar5 + 1);
              iVar4 = FUN_0008be0c(auStack_e8,"ation[");
              if (iVar4 != 0) {
                lVar7 = FUN_00096f7a(iVar4 + 6,0,10);
                plVar6 = plVar6 + 1;
                *plVar6 = lVar7 + *plVar6;
                if (iVar3 == 7) break;
                iVar3 = iVar3 + 1;
                puVar5 = puVar5 + 2;
                if (*(int *)(DAT_000d9a80 + 0xc) < iVar3) {
                  *(int *)(DAT_000d9a80 + 0xc) = iVar3;
                }
              }
            }
          }
          FUN_0009c61e(iVar2);
        }
      }
    }
    FUN_00098558(iVar1);
  }
  return;
}
