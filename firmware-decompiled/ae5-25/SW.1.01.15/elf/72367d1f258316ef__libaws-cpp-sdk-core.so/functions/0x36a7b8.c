// 功能：功能未能确认；可见对 Malloc、Utils::Json::JsonView::JsonView 的调用。
// 名称：NewArray<Aws::Utils::Json::JsonView>
// 地址：0x36a7b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Json::JsonView* Aws::NewArray<Aws::Utils::Json::JsonView>(unsigned int, char const*)
    */

JsonView * Aws::NewArray<Aws::Utils::Json::JsonView>(uint param_1,char *param_2)

{
  uint *puVar1;
  JsonView *this;
  uint local_2c [2];
  JsonView *local_24;
  JsonView *local_20;
  uint local_1c;
  char local_16;
  char local_15;
  uint local_14;
  JsonView *local_10;
  uint local_c;

  if (param_1 == 0) {
    local_10 = (JsonView *)0x0;
  }
  else {
    local_15 = ShouldConstructArrayMembers<Aws::Utils::Json::JsonView>();
    local_16 = ShouldDestroyArrayMembers<Aws::Utils::Json::JsonView>();
    local_c = param_1 << 2;
    local_2c[0] = 4;
    local_2c[1] = 4;
    puVar1 = std::max<unsigned_int>(local_2c,local_2c + 1);
    local_1c = *puVar1;
    if (local_16 != '\0') {
      local_c = local_1c + local_c;
    }
    local_20 = (JsonView *)Malloc(param_2,local_c);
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
        Utils::Json::JsonView::JsonView(this);
      }
    }
  }
  return local_10;
}
