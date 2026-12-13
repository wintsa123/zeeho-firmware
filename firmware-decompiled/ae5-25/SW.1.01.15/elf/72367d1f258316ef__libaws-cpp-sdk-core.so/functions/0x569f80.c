// 功能：功能未能确认；可见对 aws_mem_calloc、aws_fopen 的调用。
// 名称：aws_logger_init_noalloc
// 地址：0x569f80
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_logger_init_noalloc(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = aws_mem_calloc(param_2,1,0x28);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_00569378(iVar1,*param_3);
    if (param_3[2] == 0) {
      if (param_3[1] == 0) {
        *(undefined4 *)(iVar1 + 4) = stderr;
        *(undefined1 *)(iVar1 + 8) = 0;
      }
      else {
        uVar2 = aws_fopen(param_3[1],&DAT_00644554);
        *(undefined4 *)(iVar1 + 4) = uVar2;
        if (*(int *)(iVar1 + 4) == 0) {
          aws_mem_release(param_2,iVar1);
          return 0xffffffff;
        }
        *(undefined1 *)(iVar1 + 8) = 1;
      }
    }
    else {
      *(undefined4 *)(iVar1 + 4) = param_3[2];
      *(undefined1 *)(iVar1 + 8) = 0;
    }
    aws_mutex_init(iVar1 + 0xc);
    *param_1 = &PTR_LAB_00569d5e_1_0068813c;
    param_1[1] = param_2;
    param_1[2] = iVar1;
    uVar2 = 0;
  }
  return uVar2;
}
