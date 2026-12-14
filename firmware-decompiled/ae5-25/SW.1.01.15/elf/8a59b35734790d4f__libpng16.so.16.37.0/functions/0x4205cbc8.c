// 功能：实现 png_destroy_read_struct：清理、释放相关资源或注销对象；调用 png_destroy_info_struct、FUN_420573d0、png_free、FUN_42054a54、inflateEnd，根据条件分支处理，读写参数对象字段。
// 名称：png_destroy_read_struct
// 地址：0x4205cbc8
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_destroy_read_struct(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  void *__src;
  undefined1 auStack_470 [1120];

  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  __src = (void *)*param_1;
  if (__src == (void *)0x0) {
    return;
  }
  png_destroy_info_struct(__src,param_3);
  png_destroy_info_struct(__src,param_2);
  *param_1 = 0;
  FUN_420573d0(__src);
  png_free(__src,*(undefined4 *)((int)__src + 0x3b0));
  *(undefined4 *)((int)__src + 0x3b0) = 0;
  png_free(__src,*(undefined4 *)((int)__src + 0x3fc));
  *(undefined4 *)((int)__src + 0x3fc) = 0;
  png_free(__src,*(undefined4 *)((int)__src + 0x3ec));
  *(undefined4 *)((int)__src + 0x3ec) = 0;
  png_free(__src,*(undefined4 *)((int)__src + 0x34c));
  *(undefined4 *)((int)__src + 0x34c) = 0;
  png_free(__src,*(undefined4 *)((int)__src + 0x350));
  uVar1 = *(uint *)((int)__src + 0x378);
  *(undefined4 *)((int)__src + 0x350) = 0;
  if ((int)(uVar1 << 0x13) < 0) {
    FUN_42054a54(__src,*(undefined4 *)((int)__src + 0x284));
    uVar1 = *(uint *)((int)__src + 0x378);
    *(undefined4 *)((int)__src + 0x284) = 0;
    uVar2 = uVar1 & 0xffffefff;
    *(uint *)((int)__src + 0x378) = uVar2;
  }
  else {
    uVar2 = uVar1 & 0xffffefff;
    *(uint *)((int)__src + 0x378) = uVar2;
  }
  if ((int)(uVar1 << 0x12) < 0) {
    png_free(__src,*(undefined4 *)((int)__src + 0x2f8));
    uVar2 = *(uint *)((int)__src + 0x378);
    *(undefined4 *)((int)__src + 0x2f8) = 0;
  }
  *(uint *)((int)__src + 0x378) = uVar2 & 0xffffdfff;
  inflateEnd((int)__src + 0x1cc);
  png_free(__src,*(undefined4 *)((int)__src + 800));
  *(undefined4 *)((int)__src + 800) = 0;
  png_free(__src,*(undefined4 *)((int)__src + 0x3dc));
  *(undefined4 *)((int)__src + 0x3dc) = 0;
  png_free(__src,*(undefined4 *)((int)__src + 0x38c));
  *(undefined4 *)((int)__src + 0x38c) = 0;
  png_free(__src,*(undefined4 *)((int)__src + 0x398));
  *(undefined4 *)((int)__src + 0x398) = 0;
  if (__src == (void *)0x0) {
    return;
  }
  memcpy(auStack_470,__src,0x460);
  memset(__src,0,0x460);
  png_free(auStack_470,__src);
  FUN_42057c68(auStack_470);
  return;
}
