// 功能：实现 png_set_longjmp_fn：设置、写入或发送数据；调用 png_malloc_warn、png_error、png_warning，使用字符串 "Libpng jmp_buf still allocated"，并访问全局量 LAB_000176a2，根据条件分支处理。
// 名称：png_set_longjmp_fn
// 地址：0x17698
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

undefined4 png_set_longjmp_fn(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;

  if (param_1 == 0) {
LAB_000176a2:
    uVar1 = 0;
  }
  else {
    if (*(int *)(param_1 + 0x18c) == 0) {
      *(undefined4 *)(param_1 + 400) = 0;
      if (param_3 < 0x189) {
        *(int *)(param_1 + 0x18c) = param_1;
      }
      else {
        iVar2 = png_malloc_warn(param_1,param_3);
        *(int *)(param_1 + 0x18c) = iVar2;
        if (iVar2 == 0) goto LAB_000176a2;
        *(uint *)(param_1 + 400) = param_3;
      }
    }
    else {
      uVar3 = *(uint *)(param_1 + 400);
      if (uVar3 == 0) {
        if (*(int *)(param_1 + 0x18c) != param_1) {
                    /* WARNING: Subroutine does not return */
          png_error(param_1,"Libpng jmp_buf still allocated");
        }
        uVar3 = 0x188;
      }
      if (uVar3 != param_3) {
        png_warning(param_1,"Application jmp_buf size changed");
        goto LAB_000176a2;
      }
    }
    uVar1 = *(undefined4 *)(param_1 + 0x18c);
    *(undefined4 *)(param_1 + 0x188) = param_2;
  }
  return uVar1;
}
