// 功能：实现 __sanitizer_unaligned_store16：设置、写入或发送数据；调用 FUN_000e833c、__asan_region_is_poisoned、__asan_report_error，根据条件分支处理，读写参数对象字段。
// 名称：__sanitizer_unaligned_store16
// 地址：0xd5578
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __sanitizer_unaligned_store16(undefined2 *param_1,undefined2 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [8];

  iVar3 = (int)*(char *)(((uint)param_1 >> 3) + 0x20000000);
  if ((iVar3 == 0) || ((int)((uint)param_1 & 7) < iVar3)) {
    iVar3 = (int)*(char *)(((int)param_1 + 1U >> 3) + 0x20000000);
    if (iVar3 == 0) {
      *param_1 = param_2;
      return;
    }
    if ((int)((int)param_1 + 1U & 7) < iVar3) {
      *param_1 = param_2;
      return;
    }
  }
  uVar1 = FUN_000e833c();
  uVar2 = __asan_region_is_poisoned(param_1,2);
  __asan_report_error(uVar1,auStack_20,auStack_1c,uVar2,1,2,0);
  *param_1 = param_2;
  return;
}
