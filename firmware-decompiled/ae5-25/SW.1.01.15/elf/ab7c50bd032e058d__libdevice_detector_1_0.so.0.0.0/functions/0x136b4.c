// 功能：通过过程链接表转发对 readdir64 的调用。
// 名称：readdir64
// 地址：0x136b4
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

dirent64 * readdir64(DIR *__dirp)

{
  dirent64 *pdVar1;

  pdVar1 = readdir64(__dirp);
  return pdVar1;
}
