// 功能：功能未能确认；可见对 std::istream::read、update 的调用。
// 名称：update
// 地址：0x1947c8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* MD5::update(std::ifstream&) */

void __thiscall MD5::update(MD5 *this,ifstream *param_1)

{
  int iVar1;
  char acStack_410 [1024];

  if ((*(uint *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x14) & 5) != 0) {
    return;
  }
  while (-1 < *(int *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x14) << 0x1e) {
    std::istream::read((istream *)param_1,acStack_410,0x400);
    if (0 < *(int *)(param_1 + 4)) {
      update(this,(uint)acStack_410);
    }
  }
  iVar1 = std::filebuf::close((filebuf *)(param_1 + 8));
  if (iVar1 == 0) {
    std::ios::clear((ios *)(param_1 + *(int *)(*(int *)param_1 + -0xc)),
                    *(uint *)((ios *)(param_1 + *(int *)(*(int *)param_1 + -0xc)) + 0x14) | 4);
    return;
  }
  return;
}
