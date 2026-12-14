// 功能：实现 __sanitizer_unaligned_load64：查询、读取或获取所需数据；调用 FUN_000e833c、__asan_region_is_poisoned、__asan_report_error，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：__sanitizer_unaligned_load64
// 地址：0xd54f8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined8 __sanitizer_unaligned_load64(undefined8 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [4];

  iVar3 = (int)*(char *)(((uint)param_1 >> 3) + 0x20000000);
  if ((iVar3 == 0) || ((int)((uint)param_1 & 7) < iVar3)) {
    iVar3 = (int)*(char *)(((int)param_1 + 7U >> 3) + 0x20000000);
    if (iVar3 == 0) {
      return *param_1;
    }
    if ((int)((int)param_1 + 7U & 7) < iVar3) {
      return *param_1;
    }
  }
  uVar1 = FUN_000e833c();
  uVar2 = __asan_region_is_poisoned(param_1,8);
  __asan_report_error(uVar1,auStack_18,auStack_14,uVar2,0,8,0);
  return *param_1;
}
