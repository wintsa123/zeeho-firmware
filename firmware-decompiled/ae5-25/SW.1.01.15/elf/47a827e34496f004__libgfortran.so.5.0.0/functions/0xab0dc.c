// 功能：内部函数：作为内部辅助例程执行数据处理；调用 getpagesize、__aeabi_ldivmod、mmap64、__errno_location，使用字符串 "file size too large"，并访问全局量 DAT_000b34b0，根据条件分支处理。
// 名称：FUN_000ab0dc
// 地址：0xab0dc
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4
FUN_000ab0dc(undefined4 param_1,int param_2,uint param_3,int param_4,int param_5,int param_6,
            code *param_7,undefined4 param_8,int *param_9)

{
  int iVar1;
  void *pvVar2;
  int *piVar3;
  uint extraout_r2;
  uint __len;

  if (param_6 == 0) {
    iVar1 = getpagesize();
    __aeabi_ldivmod(param_3,param_4,iVar1,0);
    __len = param_5 + iVar1 + -1 + extraout_r2 & -iVar1;
    pvVar2 = mmap64((void *)0x0,__len,1,2,param_2,
                    CONCAT44(param_4 - (uint)(param_3 < extraout_r2),param_3 - extraout_r2));
    if (pvVar2 != (void *)0xffffffff) {
      param_9[1] = (int)pvVar2;
      *param_9 = (int)pvVar2 + extraout_r2;
      param_9[2] = __len;
      return 1;
    }
    piVar3 = __errno_location();
    (*param_7)(param_8,&DAT_000b34b0,*piVar3);
  }
  else {
    (*param_7)(param_8,"file size too large",0);
  }
  return 0;
}
