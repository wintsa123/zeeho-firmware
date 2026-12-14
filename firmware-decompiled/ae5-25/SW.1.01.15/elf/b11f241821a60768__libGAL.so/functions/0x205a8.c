// 功能：实现 gcoBUFFER_StartTEMPCMDBUF：初始化、分配或创建对象并建立所需关联；操作全局量 DAT_00055530，根据条件分支处理，读写参数对象字段，使用常量 0xffffffff。
// 名称：gcoBUFFER_StartTEMPCMDBUF
// 地址：0x205a8
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoBUFFER_StartTEMPCMDBUF(int param_1,int *param_2)

{
  if (param_2 == (int *)0x0) {
    DAT_00055530 = DAT_00055530 + 2;
    return 0xffffffff;
  }
  *param_2 = param_1 + 0x48;
  *(undefined4 *)(param_1 + 0x50) = 1;
  DAT_00055530 = DAT_00055530 + 2;
  return 0;
}
