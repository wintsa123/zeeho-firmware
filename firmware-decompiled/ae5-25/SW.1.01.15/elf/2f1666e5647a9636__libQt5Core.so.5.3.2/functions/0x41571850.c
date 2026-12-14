// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41570f02、__errno_location、fclose、FUN_41571bf4、QAbstractFileEngine::unmap，操作全局量 PTR_FUN_41571850_1_41787440，根据条件分支处理，包含循环遍历。
// 名称：FUN_41571850
// 地址：0x41571850
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QAbstractFileEngine * FUN_41571850(QAbstractFileEngine *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_14;

  iVar3 = *(int *)(param_1 + 4);
  *(undefined ***)param_1 = &PTR_FUN_41571850_1_41787440;
  local_14 = param_2;
  if (*(char *)(iVar3 + 0x61) != '\0') {
    if (*(int *)(iVar3 + 0x50) == 0) {
      if (*(int *)(iVar3 + 0x58) != -1) {
        do {
          iVar1 = FUN_41570f02(*(undefined4 *)(iVar3 + 0x58));
          if (iVar1 != -1) break;
          piVar2 = __errno_location();
        } while (*piVar2 == 4);
      }
    }
    else {
      do {
        iVar1 = fclose(*(FILE **)(iVar3 + 0x50));
        if (iVar1 != -1) break;
        piVar2 = __errno_location();
      } while (*piVar2 == 4);
    }
  }
  FUN_41571bf4(&local_14,iVar3 + 0x54);
  for (iVar3 = 0; iVar3 < *(int *)(local_14 + 0xc) - *(int *)(local_14 + 8); iVar3 = iVar3 + 1) {
    QAbstractFileEngine::unmap
              (param_1,*(uchar **)(local_14 + (*(int *)(local_14 + 8) + iVar3) * 4 + 0x10));
  }
  FUN_41571b64(&local_14);
  QAbstractFileEngine::~QAbstractFileEngine(param_1);
  return param_1;
}
