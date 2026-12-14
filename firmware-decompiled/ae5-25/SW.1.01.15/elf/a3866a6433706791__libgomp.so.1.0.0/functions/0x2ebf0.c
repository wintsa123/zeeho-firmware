// 功能：实现 omp_display_affinity：处理相关业务逻辑；调用 omp_capture_affinity、fwrite、FUN_00019d80、free，根据条件分支处理。
// 名称：omp_display_affinity
// 地址：0x2ebf0
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void omp_display_affinity(undefined4 param_1)

{
  uint uVar1;
  void *__ptr;
  size_t __n;
  undefined1 auStack_218 [516];

  uVar1 = omp_capture_affinity(auStack_218,0x200,param_1);
  if (uVar1 < 0x200) {
    auStack_218[uVar1] = 10;
    fwrite(auStack_218,1,uVar1 + 1,stderr);
    return;
  }
  __n = uVar1 + 1;
  __ptr = (void *)FUN_00019d80(__n);
  omp_capture_affinity(__ptr,__n,param_1);
  *(undefined1 *)((int)__ptr + uVar1) = 10;
  fwrite(__ptr,1,__n,stderr);
  free(__ptr);
  return;
}
