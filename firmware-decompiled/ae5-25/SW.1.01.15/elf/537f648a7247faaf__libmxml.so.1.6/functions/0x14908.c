// 功能：功能未能确认；根据 iVar2 分派处理分支。
// 名称：FUN_00014908
// 地址：0x14908
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

void FUN_00014908(int *param_1)

{
  void *pvVar1;
  int iVar2;

  iVar2 = *param_1;
  switch(iVar2) {
  case 0:
    if ((void *)param_1[6] != (void *)0x0) {
      free((void *)param_1[6]);
    }
    if (param_1[7] == 0) goto code_r0x00012178;
    for (; pvVar1 = (void *)param_1[8], iVar2 < param_1[7]; iVar2 = iVar2 + 1) {
      pvVar1 = *(void **)((int)pvVar1 + iVar2 * 8);
      if (pvVar1 != (void *)0x0) {
        free(pvVar1);
      }
      pvVar1 = *(void **)(param_1[8] + iVar2 * 8 + 4);
      if (pvVar1 != (void *)0x0) {
        free(pvVar1);
      }
    }
    goto LAB_00014954;
  default:
    goto code_r0x00012178;
  case 2:
    pvVar1 = (void *)param_1[6];
    break;
  case 4:
    pvVar1 = (void *)param_1[7];
    break;
  case 5:
    if ((param_1[6] != 0) && ((code *)param_1[7] != (code *)0x0)) {
      (*(code *)param_1[7])();
    }
    goto code_r0x00012178;
  }
  if (pvVar1 != (void *)0x0) {
LAB_00014954:
    free(pvVar1);
  }
code_r0x00012178:
  free(param_1);
  return;
}
