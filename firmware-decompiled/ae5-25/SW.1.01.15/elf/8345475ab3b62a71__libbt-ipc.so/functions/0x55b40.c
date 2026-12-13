// 功能：创建 directory。
// 名称：create_directory
// 地址：0x55b40
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int create_directory(char *param_1)

{
  int iVar1;
  char *__path;
  stat sStack_68;

  iVar1 = __xstat(3,param_1,&sStack_68);
  if (iVar1 == 0) {
    iVar1 = 0;
    if ((sStack_68.st_mode & 0xf000) != 0x4000) {
      iVar1 = -1;
    }
  }
  else {
    __path = strdup(param_1);
    dirname(__path);
    create_directory();
    free(__path);
    iVar1 = mkdir(param_1,0x1ff);
    if (iVar1 != -1) {
      bw_debug(0,"mkdir %s",param_1);
      return 0;
    }
  }
  return iVar1;
}
