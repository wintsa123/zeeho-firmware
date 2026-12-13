// 功能：功能未能确认；可见对 mmiocpy 的调用。
// 名称：sockfs_xattr_get
// 地址：0xc06166b0
// 组件：Linux
// 反编译器：Ghidra 12.2

int sockfs_xattr_get(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                    void *param_5,uint param_6)

{
  size_t __n;

  if (param_5 != (void *)0x0) {
    __n = *(int *)(param_2 + 0x1c) + 1;
    if (param_6 < __n) {
      return -0x22;
    }
    mmiocpy(param_5,*(void **)(param_2 + 0x20),__n);
  }
  return *(int *)(param_2 + 0x1c) + 1;
}
