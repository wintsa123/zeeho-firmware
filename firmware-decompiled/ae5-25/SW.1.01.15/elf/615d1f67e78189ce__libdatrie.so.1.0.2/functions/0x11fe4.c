// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ftell、FUN_00010b50、fseek、alpha_map_new、alpha_map_add_range，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00011fe4
// 地址：0x11fe4
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

int FUN_00011fe4(FILE *param_1)

{
  long __off;
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  __off = ftell(param_1);
  iVar1 = FUN_00010b50(param_1,&local_28);
  if ((iVar1 == 0) || (local_28 != -0x26032604)) {
    iVar1 = 0;
    fseek(param_1,__off,0);
  }
  else {
    iVar1 = alpha_map_new();
    if (iVar1 != 0) {
      FUN_00010b50(param_1,&local_24);
      if (0 < local_24) {
        iVar2 = 0;
        do {
          FUN_00010b50(param_1,&local_20);
          iVar2 = iVar2 + 1;
          FUN_00010b50(param_1,&uStack_1c);
          alpha_map_add_range(iVar1,local_20,uStack_1c);
        } while (iVar2 < local_24);
        return iVar1;
      }
    }
  }
  return iVar1;
}
