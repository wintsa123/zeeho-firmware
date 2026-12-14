// 功能：实现 hwmem_noncache_alloc：初始化、分配或创建对象并建立所需关联；调用 calloc、puts、ioctl、printf、mem，使用字符串 "alloc info structure failed"，并访问全局量 DAT_0002a210，根据条件分支处理。
// 名称：hwmem_noncache_alloc
// 地址：0x17770
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* hwmem_noncache_alloc(unsigned int, int) */

undefined4 * hwmem_noncache_alloc(uint param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *__ptr;
  int iVar2;

  __ptr = calloc(0xc,1);
  if (__ptr == (undefined4 *)0x0) {
    puts("alloc info structure failed");
  }
  else {
    uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    iVar2 = ioctl(DAT_0002a210,0xc024430c);
    if (iVar2 == 0) {
      *__ptr = 0;
      __ptr[1] = uVar1;
      __ptr[2] = param_1;
    }
    else {
      printf("alloc mem(%d) failed\n",param_1);
      free(__ptr);
      __ptr = (undefined4 *)0x0;
    }
  }
  return __ptr;
}
