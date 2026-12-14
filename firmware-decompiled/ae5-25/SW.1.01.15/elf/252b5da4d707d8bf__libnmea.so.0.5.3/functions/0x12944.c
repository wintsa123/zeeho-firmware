// 功能：实现 nmea_igen_rotate_reset：清理、释放相关资源或注销对象；包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：nmea_igen_rotate_reset
// 地址：0x12944
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

undefined4 nmea_igen_rotate_reset(undefined4 param_1,int param_2)

{
  longlong lVar1;
  int iVar2;
  double dVar3;

  dVar3 = 0.0;
  iVar2 = 0;
  *(undefined4 *)(param_2 + 0x70) = 8;
  *(undefined4 *)(param_2 + 0x74) = 8;
  do {
    lVar1 = (longlong)dVar3;
    iVar2 = iVar2 + 1;
    *(int *)(param_2 + 0x78) = iVar2;
    *(undefined4 *)(param_2 + 0x7c) = 1;
    *(undefined4 *)(param_2 + 0x80) = 5;
    dVar3 = dVar3 + 45.0;
    *(int *)(param_2 + 0x84) = (int)lVar1;
    *(undefined4 *)(param_2 + 0x88) = 0x50;
    param_2 = param_2 + 0x14;
  } while (iVar2 != 8);
  return 1;
}
