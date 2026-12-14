// 功能：实现 png_destroy_write_struct：清理、释放相关资源或注销对象；调用 png_destroy_info_struct、deflateEnd、FUN_00025846、png_free、FUN_00023628，根据条件分支处理，读写参数对象字段。
// 名称：png_destroy_write_struct
// 地址：0x243b2
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_destroy_write_struct
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *__src;
  undefined1 auStack_480 [1136];
  undefined4 uStack_10;

  if ((param_1 == (undefined4 *)0x0) || (__src = (void *)*param_1, __src == (void *)0x0)) {
    return;
  }
  uStack_10 = param_4;
  png_destroy_info_struct(__src);
  *param_1 = 0;
  if (*(int *)((int)__src + 0x1c0) << 0x1e < 0) {
    deflateEnd((int)__src + 0x1cc);
  }
  FUN_00025846(__src,(int)__src + 0x204);
  png_free(__src,*(undefined4 *)((int)__src + 0x26c));
  png_free(__src,*(undefined4 *)((int)__src + 0x268));
  png_free(__src,*(undefined4 *)((int)__src + 0x270));
  png_free(__src,*(undefined4 *)((int)__src + 0x274));
  png_free(__src,*(undefined4 *)((int)__src + 0x278));
  png_free(__src,*(undefined4 *)((int)__src + 0x27c));
  FUN_00023628(__src);
  png_free(__src,*(undefined4 *)((int)__src + 0x368));
  png_free(__src,*(undefined4 *)((int)__src + 0x36c));
  png_free(__src,*(undefined4 *)((int)__src + 0x3a4));
  if (__src != (void *)0x0) {
    memcpy(auStack_480,__src,0x470);
    memset(__src,0,0x470);
    png_free(auStack_480,__src);
    FUN_000174bc(auStack_480);
  }
  return;
}
