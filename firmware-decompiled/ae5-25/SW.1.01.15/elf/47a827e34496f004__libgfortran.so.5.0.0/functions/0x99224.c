// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00022ab8、__xstat64、free、__errno_location，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00099224
// 地址：0x99224
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

bool FUN_00099224(int param_1,undefined4 param_2,undefined4 param_3)

{
  char *__filename;
  int *piVar1;
  int iVar2;
  int iVar3;
  stat64 local_78;

  __filename = (char *)FUN_00022ab8(param_2,param_3);
  do {
    iVar2 = __xstat64(3,__filename,&local_78);
    if (iVar2 != -1) {
      if ((-1 < iVar2) &&
         (iVar2 = *(int *)(param_1 + 4),
         local_78.st_dev._4_4_ == *(int *)(iVar2 + 0x44) &&
         (int)local_78.st_dev == *(int *)(iVar2 + 0x40))) {
        iVar3 = *(int *)(iVar2 + 0x48);
        iVar2 = *(int *)(iVar2 + 0x4c);
        free(__filename);
        return local_78.st_ino._4_4_ == iVar2 && (int)local_78.st_ino == iVar3;
      }
      break;
    }
    piVar1 = __errno_location();
  } while (*piVar1 == 4);
  free(__filename);
  return false;
}
