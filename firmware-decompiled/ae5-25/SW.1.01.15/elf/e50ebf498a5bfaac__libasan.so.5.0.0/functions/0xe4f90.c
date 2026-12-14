// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e4f68、FUN_000e4d00、FUN_000ed6e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_00189ac0，根据条件分支处理。
// 名称：FUN_000e4f90
// 地址：0xe4f90
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000e4f90(int param_1,uint *param_2,int *param_3,uint *param_4,int *param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int local_28;
  uint uStack_24;

  uVar2 = FUN_000e4f68();
  iVar1 = DAT_00189ac0;
  *param_4 = uVar2;
  *param_5 = iVar1;
  FUN_000e4d00(param_1,&local_28,&uStack_24);
  local_28 = local_28 - uStack_24;
  *param_2 = uStack_24;
  *param_3 = local_28;
  if (param_1 == 0) {
    uVar2 = *param_4;
    uVar3 = *param_2;
    if ((uVar3 < uVar2) && (uVar4 = local_28 + uVar3, uVar2 < uVar4)) {
      uVar2 = uVar2 + *param_5;
      if (uVar2 <= uVar3) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_linux_libcdep.cc"
                     ,0x203,"((*tls_addr + *tls_size)) > ((*stk_addr))",0,uVar2,0,uVar3,0);
      }
      if (uVar4 < uVar2) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_linux_libcdep.cc"
                     ,0x204,"((*tls_addr + *tls_size)) <= ((*stk_addr + *stk_size))",0,uVar2,0,uVar4
                     ,0);
      }
      local_28 = local_28 - *param_5;
      *param_3 = local_28;
      *param_4 = local_28 + *param_2;
    }
  }
  return;
}
