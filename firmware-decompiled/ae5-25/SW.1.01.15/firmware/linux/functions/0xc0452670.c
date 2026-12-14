// 功能：在 module_mutex 保护下按名称查找模块，若模块存在且加载状态不为 Live 则返回 false，否则返回 true。
// 名称：finished_loading
// 地址：0xc0452670
// 组件：Linux
// 反编译器：Ghidra 12.2

bool finished_loading(char *param_1)

{
  size_t sVar1;
  int *piVar2;
  bool bVar3;

  mutex_lock(&DAT_c0816d98);
  sVar1 = strlen(param_1);
  piVar2 = (int *)find_module_all(param_1,sVar1,1);
  bVar3 = true;
  if (piVar2 != (int *)0x0) {
    bVar3 = *piVar2 == 0;
  }
  mutex_unlock(&DAT_c0816d98);
  return bVar3;
}
