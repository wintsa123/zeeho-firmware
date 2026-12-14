// 功能：内部函数：作为内部辅助例程执行数据处理；调用 opendir、readdir、closedir，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00011efc
// 地址：0x11efc
// 组件：libhavege.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_00011efc(undefined4 param_1,char *param_2,code *param_3,undefined4 param_4)

{
  DIR *__dirp;
  dirent *pdVar1;
  int iVar2;

  __dirp = opendir(param_2);
  iVar2 = -1;
  if (__dirp != (DIR *)0x0) {
    iVar2 = -1;
    do {
      pdVar1 = readdir(__dirp);
      if (pdVar1 == (dirent *)0x0) break;
      iVar2 = (*param_3)(param_1,pdVar1->d_name,param_4);
    } while (iVar2 == 0);
    closedir(__dirp);
  }
  return iVar2;
}
