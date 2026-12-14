// 功能：实现 png_destroy_write_struct：清理、释放相关资源或注销对象；调用 png_destroy_info_struct、deflateEnd、FUN_42068abc、png_free、memcpy，根据条件分支处理，读写参数对象字段。
// 名称：png_destroy_write_struct
// 地址：0x42067528
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_destroy_write_struct
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  void *__src;
  undefined1 auStack_470 [1120];
  undefined4 uStack_10;

  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  __src = (void *)*param_1;
  if (__src == (void *)0x0) {
    return;
  }
  uStack_10 = param_4;
  png_destroy_info_struct(__src);
  iVar1 = *(int *)((int)__src + 0x1c0);
  *param_1 = 0;
  if (iVar1 << 0x1e < 0) {
    deflateEnd((int)__src + 0x1cc);
  }
  FUN_42068abc(__src,(int)__src + 0x204);
  png_free(__src,*(undefined4 *)((int)__src + 0x26c));
  *(undefined4 *)((int)__src + 0x26c) = 0;
  png_free(__src,*(undefined4 *)((int)__src + 0x268));
  png_free(__src,*(undefined4 *)((int)__src + 0x270));
  png_free(__src,*(undefined4 *)((int)__src + 0x274));
  *(undefined4 *)((int)__src + 0x268) = 0;
  *(undefined4 *)((int)__src + 0x270) = 0;
  *(undefined4 *)((int)__src + 0x274) = 0;
  png_free(__src,*(undefined4 *)((int)__src + 0x38c));
  *(undefined4 *)((int)__src + 0x38c) = 0;
  if (__src == (void *)0x0) {
    return;
  }
  memcpy(auStack_470,__src,0x460);
  memset(__src,0,0x460);
  png_free(auStack_470,__src);
  FUN_42057c68(auStack_470);
  return;
}
