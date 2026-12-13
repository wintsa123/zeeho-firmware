// 功能：功能未能确认；可见调用方 std::__codecvt_utf8_base::do_out。
// 名称：FUN_41cb6678
// 地址：0x41cb6678
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

undefined4 FUN_41cb6678(int *param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  uint *puVar2;

  if ((param_4 << 0x1e < 0) && (iVar1 = FUN_41cb651c(param_2), iVar1 == 0)) {
    return 1;
  }
  puVar2 = (uint *)*param_1;
  if (puVar2 != (uint *)param_1[1]) {
    do {
      if (param_3 < *puVar2) {
        return 2;
      }
      iVar1 = FUN_41cb6398(param_2);
      if (iVar1 == 0) {
        return 1;
      }
      puVar2 = (uint *)(*param_1 + 4);
      *param_1 = (int)puVar2;
    } while ((uint *)param_1[1] != puVar2);
  }
  return 0;
}
