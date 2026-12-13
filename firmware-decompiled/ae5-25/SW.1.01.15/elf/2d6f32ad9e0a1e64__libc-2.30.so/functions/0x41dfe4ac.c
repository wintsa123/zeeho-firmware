// 功能：读取 current_dir_name。
// 名称：get_current_dir_name
// 地址：0x41dfe4ac
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * get_current_dir_name(void)

{
  char *pcVar1;
  int iVar2;
  stat64 local_d8;
  stat64 local_70;

  pcVar1 = getenv("PWD");
  if ((((pcVar1 == (char *)0x0) || (iVar2 = __xstat64(3,".",&local_d8), iVar2 != 0)) ||
      (iVar2 = __xstat64(3,pcVar1,&local_70), iVar2 != 0)) ||
     ((local_70.st_dev._4_4_ != local_d8.st_dev._4_4_ ||
       (int)local_70.st_dev != (int)local_d8.st_dev ||
      (local_70.st_ino._4_4_ != local_d8.st_ino._4_4_ ||
       (int)local_70.st_ino != (int)local_d8.st_ino)))) {
    pcVar1 = getcwd((char *)0x0,0);
  }
  else {
    pcVar1 = strdup(pcVar1);
  }
  return pcVar1;
}
