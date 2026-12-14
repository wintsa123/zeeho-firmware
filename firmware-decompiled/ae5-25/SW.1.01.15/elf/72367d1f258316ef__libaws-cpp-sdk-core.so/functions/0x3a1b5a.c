// 功能：克隆 SubmitToThread 捕获对象：分配内存后经 3a1b2e 复制并返回新指针。
// 名称：FUN_003a1b5a
// 地址：0x3a1b5a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_003a1b5a(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 uVar3;

  puVar1 = (undefined4 *)FUN_003a2b2e(param_2);
  uVar3 = *puVar1;
  pvVar2 = operator_new(0x14);
  FUN_003a1b2e(pvVar2,uVar3);
  puVar1 = (undefined4 *)FUN_003a1b16(param_1);
  *puVar1 = pvVar2;
  return;
}
