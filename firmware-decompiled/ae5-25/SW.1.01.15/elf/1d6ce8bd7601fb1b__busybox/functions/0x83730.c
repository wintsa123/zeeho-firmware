// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009e05c、FUN_000834e8、FUN_0009e398、FUN_000859b8、FUN_0009c6cc，操作全局量 DAT_000d9c74、DAT_000d9d48，根据条件分支处理，包含循环遍历。
// 名称：FUN_00083730
// 地址：0x83730
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00083730(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;

  FUN_0009e05c(&DAT_000d9c74);
  if (((param_1 == (int *)0x0) || (DAT_000d9d48 == 0)) || (*param_1 != 0xfeed)) {
    puVar2 = (undefined4 *)FUN_000834e8();
    *puVar2 = 0x16;
LAB_0008374e:
    uVar6 = 0;
    FUN_0009e398(&DAT_000d9c74);
  }
  else {
    if (param_1[1] == 0) {
      param_1[1] = 1;
      puVar2 = DAT_000d9d6c;
      param_1[2] = (int)DAT_000d9d6c;
      if (puVar2 == (undefined4 *)0x0) {
LAB_0008378e:
        if ((DAT_000d9d64 != 1) && (pcVar3 = (char *)FUN_000859b8(1000), pcVar3 != (char *)0x0)) {
          do {
            iVar4 = FUN_0009c6cc(pcVar3,1000,DAT_000d9d48);
            if (iVar4 == 0) {
              FUN_0008603c(pcVar3);
              DAT_000d9d64 = 1;
              uVar6 = 0;
              goto LAB_000837c0;
            }
          } while (*pcVar3 == '#');
          puVar2 = (undefined4 *)FUN_000859b8(0xc);
          if (puVar2 == (undefined4 *)0x0) {
            FUN_0008603c(pcVar3);
            uVar6 = 0;
LAB_000837c0:
            FUN_0009e398(&DAT_000d9c74);
            return uVar6;
          }
          pcVar5 = (char *)FUN_000859b8(0x44);
          if (pcVar5 == (char *)0x0) {
            pcVar5 = pcVar3;
          }
          else {
            puVar2[1] = pcVar5;
            pcVar5[0x1c] = '\0';
            pcVar5[0x1d] = '\0';
            pcVar5[0x1e] = '\0';
            pcVar5[0x1f] = '\0';
            puVar2[2] = 0;
            *puVar2 = pcVar3;
            iVar4 = FUN_00083558(pcVar3,pcVar5);
            if (iVar4 != -1) {
              if (DAT_000d9d6c == (undefined4 *)0x0) {
                DAT_000d9d6c = puVar2;
                DAT_000d9d70 = puVar2;
              }
              else {
                puVar1 = DAT_000d9d70 + 2;
                DAT_000d9d70 = puVar2;
                *puVar1 = puVar2;
              }
              param_1[2] = (int)puVar2;
              uVar6 = puVar2[1];
              goto LAB_000837c0;
            }
            FUN_0008603c(pcVar3);
          }
          FUN_0008603c(pcVar5);
          FUN_0008603c(puVar2);
        }
        goto LAB_0008374e;
      }
    }
    else {
      if ((param_1[2] == 0) || (iVar4 = *(int *)(param_1[2] + 8), iVar4 == 0)) goto LAB_0008378e;
      param_1[2] = iVar4;
    }
    FUN_0009e398(&DAT_000d9c74);
    uVar6 = *(undefined4 *)(param_1[2] + 4);
  }
  return uVar6;
}
