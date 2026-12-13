// 功能：QUrlQuery：检查是否具有 QueryItem。
// 名称：hasQueryItem
// 地址：0x415697cc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrlQuery::hasQueryItem(QString const&) const */

undefined4 QUrlQuery::hasQueryItem(QString *param_1)

{
  undefined4 uVar1;
  int in_r1;
  int local_c;

  if (*(int *)param_1 == 0) {
    uVar1 = 0;
  }
  else {
    local_c = in_r1;
    FUN_4156a0cc(&local_c);
    uVar1 = 0;
    if (local_c !=
        *(int *)(*(int *)param_1 + 4) + 0x10 + *(int *)(*(int *)(*(int *)param_1 + 4) + 0xc) * 4) {
      uVar1 = 1;
    }
  }
  return uVar1;
}
