// 功能：功能未能确认；可见从文件流读取数据的操作。
// 名称：FUN_00071ce4
// 地址：0x71ce4
// 组件：gocsdk
// 反编译器：Ghidra 12.2

size_t FUN_00071ce4(int param_1,void *param_2,size_t param_3)

{
  size_t sVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 8);
  (**(code **)(*piVar2 + 8))(piVar2);
  if (*(FILE **)(param_1 + 0xc) == (FILE *)0x0) {
    sVar1 = 0xffffffff;
  }
  else {
    sVar1 = fread(param_2,1,param_3,*(FILE **)(param_1 + 0xc));
    if ((sVar1 != param_3) && (*(char *)(param_1 + 0x12) == '\0')) {
      FUN_00071c58(param_1);
    }
  }
  (**(code **)(*piVar2 + 0xc))(piVar2);
  return sVar1;
}
