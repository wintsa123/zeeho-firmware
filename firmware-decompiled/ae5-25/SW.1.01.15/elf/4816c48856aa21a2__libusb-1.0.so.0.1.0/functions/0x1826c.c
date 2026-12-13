// 功能：功能未能确认；可见对 opendir、readdir 的调用。
// 名称：FUN_0001826c
// 地址：0x1826c
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001826c(char *param_1)

{
  DIR *__dirp;
  dirent *pdVar1;
  undefined4 uVar2;

  __dirp = opendir(param_1);
  if (__dirp == (DIR *)0x0) {
    return 0;
  }
  do {
    pdVar1 = readdir(__dirp);
    if (pdVar1 == (dirent *)0x0) {
      uVar2 = 0;
      goto LAB_00018286;
    }
  } while (pdVar1->d_name[0] == '.');
  uVar2 = 1;
LAB_00018286:
  closedir(__dirp);
  return uVar2;
}
