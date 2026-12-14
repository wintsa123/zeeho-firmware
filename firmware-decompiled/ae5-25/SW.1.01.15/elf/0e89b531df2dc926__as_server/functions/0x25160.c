// 功能：内部函数：作为内部辅助例程执行数据处理；调用 opendir、mkdir、FUN_0003a7c0、closedir，使用字符串 "<1>[%s %s %s %d] INF:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_00025160
// 地址：0x25160
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_00025160(char *param_1)

{
  DIR *__dirp;
  int iVar1;

  __dirp = opendir(param_1);
  if (__dirp == (DIR *)0x0) {
    iVar1 = mkdir(param_1,0x1c0);
    FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServerPropertyUtils.cpp",
                 "PropertyUtilsInitDirPath",0x18,"mkdir(%s) ret:%d\n",param_1,iVar1);
    return;
  }
  closedir(__dirp);
  return;
}
