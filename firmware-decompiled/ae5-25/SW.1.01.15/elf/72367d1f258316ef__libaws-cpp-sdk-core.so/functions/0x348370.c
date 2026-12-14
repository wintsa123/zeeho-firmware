// 功能：NewArray<DocumentView>：count 为 0 返回空指针，否则用 Aws::Malloc 分配 count 个 DocumentView（各 4 字节）并逐个构造。
// 名称：NewArray<Aws::Utils::DocumentView>
// 地址：0x348370
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::DocumentView* Aws::NewArray<Aws::Utils::DocumentView>(unsigned int, char const*) */

DocumentView * Aws::NewArray<Aws::Utils::DocumentView>(uint param_1,char *param_2)

{
  uint *puVar1;
  DocumentView *this;
  uint local_2c [2];
  DocumentView *local_24;
  DocumentView *local_20;
  uint local_1c;
  char local_16;
  char local_15;
  uint local_14;
  DocumentView *local_10;
  uint local_c;

  if (param_1 == 0) {
    local_10 = (DocumentView *)0x0;
  }
  else {
    local_15 = ShouldConstructArrayMembers<Aws::Utils::DocumentView>();
    local_16 = ShouldDestroyArrayMembers<Aws::Utils::DocumentView>();
    local_c = param_1 << 2;
    local_2c[0] = 4;
    local_2c[1] = 4;
    puVar1 = std::max<unsigned_int>(local_2c,local_2c + 1);
    local_1c = *puVar1;
    if (local_16 != '\0') {
      local_c = local_1c + local_c;
    }
    local_20 = (DocumentView *)Malloc(param_2,local_c);
    if (local_16 == '\0') {
      local_10 = local_20;
    }
    else {
      *(uint *)local_20 = param_1;
      local_10 = local_20 + local_1c;
      local_24 = local_20;
    }
    if (local_15 != '\0') {
      for (local_14 = 0; local_14 < param_1; local_14 = local_14 + 1) {
        this = operator_new(4,local_10 + local_14 * 4);
        Utils::DocumentView::DocumentView(this);
      }
    }
  }
  return local_10;
}
