// 功能：实现 _gfortran_random_init：初始化、分配或创建对象并建立所需关联；调用 at、_gfortran_random_seed_i4、_gfortran_runtime_error、_gfortran_runtime_error_at、coprocessor_loadlong，使用字符串 "Integer overflow when calculating the amount …"，并访问全局量 DAT_000c47ec，根据条件分支处理。
// 名称：_gfortran_random_init
// 地址：0xa5b04
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x000a5c0e) overlaps instruction at (ram,0x000a5c0c)
    */
/* WARNING: Type propagation algorithm not settling */

void _gfortran_random_init(int param_1,int param_2,int param_3)

{
  bool bVar1;
  size_t __size;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr6;
  undefined4 in_cr12;
  int local_24 [2];

  bVar1 = DAT_000c47ec != 0;
  DAT_000c47ec = 0;
  if (bVar1) {
    DAT_000c47ec = 0;
    _gfortran_random_seed_i4(local_24,0,0);
    DAT_000c4990 = 4;
    DAT_000c4994 = 0x10100000000;
    if (local_24[0] < 1) {
      __size = 0;
    }
    else {
      __size = local_24[0] << 2;
      if (0x3fffffff < local_24[0]) {
                    /* WARNING: Subroutine does not return */
        _gfortran_runtime_error
                  ("Integer overflow when calculating the amount of memory to allocate");
      }
    }
    if (DAT_000c4988 != (void *)0x0) {
      do {
        _gfortran_runtime_error_at
                  ("At line 79 of file /tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libgfortran/intrinsics/random_init.f90"
                   ,"Attempting to allocate already allocated variable \'%s\'",&DAT_000b24b4);
        coprocessor_loadlong(0,in_cr0,0xa5c0b);
        coprocessor_function(0,5,0,in_cr0,in_cr6,in_cr1);
        coprocessor_function(0,2,0,in_cr0,in_cr12,in_cr1);
        coprocessor_loadlong(0,in_cr0,0xa5c0f);
      } while( true );
    }
    if (__size == 0) {
      __size = 1;
    }
    DAT_000c4988 = malloc(__size);
    if (DAT_000c4988 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      _gfortran_os_error("Allocation would exceed memory limit");
    }
    DAT_000c49a0 = 1;
    DAT_000c49a4 = 1;
    DAT_000c49a8 = local_24[0];
    DAT_000c498c = -1;
    DAT_000c499c = 4;
    _gfortran_random_seed_i4(0,0,&DAT_000c4988);
    if ((param_2 != 0) && (DAT_000c49a4 <= DAT_000c49a8)) {
      iVar3 = (DAT_000c49a8 + 1) - DAT_000c49a4;
      piVar4 = (int *)((int)DAT_000c4988 + (DAT_000c498c + DAT_000c49a4) * 4 + -4);
      iVar2 = 0;
      do {
        piVar4 = piVar4 + 1;
        iVar2 = iVar2 + 1;
        *piVar4 = *piVar4 + param_3;
      } while (iVar3 != iVar2);
    }
  }
  if (param_1 == 0) {
    _gfortran_random_seed_i4(0,0,0);
    return;
  }
  _gfortran_random_seed_i4(0,&DAT_000c4988);
  return;
}
