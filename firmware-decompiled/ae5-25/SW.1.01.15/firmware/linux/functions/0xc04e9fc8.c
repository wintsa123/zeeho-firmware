// 功能：功能未能确认；可见对 dentry_open 的调用。
// 名称：ovl_path_open
// 地址：0xc04e9fc8
// 组件：Linux
// 反编译器：Ghidra 12.2

void ovl_path_open(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                  undefined1 param_5)

{
  undefined1 uStack00000000;

  dentry_open(param_1,param_2 | 0x40000,
              *(undefined4 *)(*(int *)(((uint)&param_5 & 0xffffe01f) + 0xc) + 0x308));
  return;
}
