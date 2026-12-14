// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 png_create_read_struct、memset、png_create_info_struct、png_malloc_warn、png_destroy_info_struct，使用字符串 "1.6.2"，并访问全局量 LAB_0001771c_1，根据条件分支处理。
// 名称：FUN_0001b842
// 地址：0x1b842
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001b842(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  char *pcVar4;
  int local_20;
  int local_1c [2];

  if (*param_1 == 0) {
    iVar1 = png_create_read_struct("1.6.2",param_1,&LAB_0001771c_1,FUN_00017770 + 1);
    local_20 = iVar1;
    memset(param_1,0,0x60);
    param_1[1] = 1;
    if (iVar1 != 0) {
      local_1c[0] = png_create_info_struct(iVar1);
      if (local_1c[0] != 0) {
        piVar2 = (int *)png_malloc_warn(local_20,0x18);
        if (piVar2 != (int *)0x0) {
          *param_1 = (int)piVar2;
          piVar2[2] = 0;
          piVar2[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          piVar2[4] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          piVar2[5] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          *piVar2 = local_20;
          piVar2[1] = local_1c[0];
          *(byte *)(piVar2 + 5) = *(byte *)(piVar2 + 5) & 0xfe;
          return 1;
        }
        png_destroy_info_struct(local_20,local_1c);
      }
      png_destroy_read_struct(&local_20,0);
    }
    pcVar4 = "png_image_read: out of memory";
  }
  else {
    pcVar4 = "png_image_read: opaque pointer not NULL";
  }
  uVar3 = FUN_00017168(param_1,pcVar4);
  return uVar3;
}
