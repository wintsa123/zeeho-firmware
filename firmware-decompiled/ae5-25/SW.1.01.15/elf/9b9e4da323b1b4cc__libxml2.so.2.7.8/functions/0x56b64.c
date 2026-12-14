// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStrEqual、FUN_0005676c、FUN_000567e8，使用字符串 "Reference to namespace \'%s\' not on ancestor…"，并访问全局量 LAB_00056bae，根据条件分支处理。
// 名称：FUN_00056b64
// 地址：0x56b64
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00056b64(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  uint uVar4;
  int *piVar5;

  if ((param_2 == 0) || (param_3 == 0)) {
    return;
  }
  if ((*(uint *)(param_2 + 4) < 0x14) &&
     ((int)((0x8220eU >> (*(uint *)(param_2 + 4) & 0xff)) << 0x1f) < 0)) {
    do {
      uVar4 = *(uint *)(param_2 + 4);
      if (uVar4 - 1 < 3) {
        if (uVar4 == 1) goto LAB_00056bae;
      }
      else {
        if (uVar4 != 0x13) {
          if (((uVar4 & 0xfffffffb) == 9) && (param_3 == *(int *)(param_2 + 0x34))) {
            return;
          }
          break;
        }
LAB_00056bae:
        for (piVar5 = *(int **)(param_2 + 0x30); piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
          if ((int *)param_3 == piVar5) {
            return;
          }
          iVar1 = xmlStrEqual(piVar5[3],*(undefined4 *)(param_3 + 0xc));
          if (iVar1 != 0) goto LAB_00056b84;
        }
      }
      param_2 = *(int *)(param_2 + 0x14);
    } while (param_2 != 0);
    if (*(int *)(param_3 + 0xc) != 0) {
      uVar2 = 0x13a7;
      pcVar3 = "Reference to namespace \'%s\' not on ancestor\n";
      goto LAB_00056bee;
    }
    uVar2 = 0x13a7;
    pcVar3 = "Reference to default namespace not on ancestor\n";
  }
  else {
LAB_00056b84:
    if (*(int *)(param_3 + 0xc) != 0) {
      uVar2 = 0x13a6;
      pcVar3 = "Reference to namespace \'%s\' not in scope\n";
LAB_00056bee:
      FUN_0005676c(param_1,uVar2,pcVar3);
      return;
    }
    uVar2 = 0x13a6;
    pcVar3 = "Reference to default namespace not in scope\n";
  }
  FUN_000567e8(param_1,uVar2,pcVar3);
  return;
}
