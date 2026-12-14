// 功能：DeleteArray<DocumentView>：非空时逐元素调用 DocumentView 析构（无资源动作）后按数组头定位并 Aws::Free 整块内存。
// 名称：DeleteArray<Aws::Utils::DocumentView>
// 地址：0x34881a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void Aws::DeleteArray<Aws::Utils::DocumentView>(Aws::Utils::DocumentView*) */

void Aws::DeleteArray<Aws::Utils::DocumentView>(DocumentView *param_1)

{
  uint *puVar1;
  uint local_28 [3];
  DocumentView *local_1c;
  uint local_18;
  undefined1 local_11;
  int local_10;
  DocumentView *local_c;

  if (param_1 != (DocumentView *)0x0) {
    local_11 = ShouldDestroyArrayMembers<Aws::Utils::DocumentView>();
    local_c = (DocumentView *)0x0;
    if ((bool)local_11) {
      local_28[0] = 4;
      local_28[1] = 4;
      puVar1 = std::max<unsigned_int>(local_28,local_28 + 1);
      local_18 = *puVar1;
      local_1c = param_1 + -local_18;
      local_28[2] = *(uint *)local_1c;
      for (local_10 = local_28[2]; local_10 != 0; local_10 = local_10 + -1) {
      }
      local_c = local_1c;
    }
    else {
      local_c = param_1;
    }
    Free(local_c);
  }
  return;
}
