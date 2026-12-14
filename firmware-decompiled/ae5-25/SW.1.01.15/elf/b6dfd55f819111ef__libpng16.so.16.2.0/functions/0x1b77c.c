// 功能：实现 png_destroy_read_struct：清理、释放相关资源或注销对象；调用 png_destroy_info_struct、FUN_00016dd0、png_free、FUN_00014968、inflateEnd，根据条件分支处理，读写参数对象字段。
// 名称：png_destroy_read_struct
// 地址：0x1b77c
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_destroy_read_struct(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  void *__src;
  undefined1 auStack_480 [1136];

  if ((param_1 == (undefined4 *)0x0) || (__src = (void *)*param_1, __src == (void *)0x0)) {
    return;
  }
  png_destroy_info_struct(__src,param_3);
  png_destroy_info_struct(__src,param_2);
  *param_1 = 0;
  FUN_00016dd0(__src);
  png_free(__src,*(undefined4 *)((int)__src + 0x3c4));
  png_free(__src,*(undefined4 *)((int)__src + 0x410));
  png_free(__src,*(undefined4 *)((int)__src + 0x400));
  png_free(__src,*(undefined4 *)((int)__src + 0x350));
  png_free(__src,*(undefined4 *)((int)__src + 0x354));
  if (*(int *)((int)__src + 0x390) << 0x13 < 0) {
    FUN_00014968(__src,*(undefined4 *)((int)__src + 0x28c));
  }
  uVar1 = *(uint *)((int)__src + 0x390);
  *(uint *)((int)__src + 0x390) = uVar1 & 0xffffefff;
  if ((int)(uVar1 << 0x12) < 0) {
    png_free(__src,*(undefined4 *)((int)__src + 0x2fc));
  }
  *(uint *)((int)__src + 0x390) = *(uint *)((int)__src + 0x390) & 0xffffdfff;
  inflateEnd((int)__src + 0x1cc);
  png_free(__src,*(undefined4 *)((int)__src + 0x324));
  png_free(__src,*(undefined4 *)((int)__src + 0x3f0));
  png_free(__src,*(undefined4 *)((int)__src + 0x3a4));
  if (__src != (void *)0x0) {
    memcpy(auStack_480,__src,0x470);
    memset(__src,0,0x470);
    png_free(auStack_480,__src);
    FUN_000174bc(auStack_480);
  }
  return;
}
