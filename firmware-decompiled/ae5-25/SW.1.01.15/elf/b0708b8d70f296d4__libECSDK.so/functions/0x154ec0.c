// 功能：实现 GetPktLease：查询、读取或获取所需数据；调用 LocateOptRR、GetLargeResourceRecord，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：GetPktLease
// 地址：0x154ec0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 GetPktLease(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = LocateOptRR(param_2,param_3,8);
  if (iVar1 != 0) {
    iVar1 = GetLargeResourceRecord(param_1,param_2,iVar1,param_3,0,0x80,param_1 + 0x7c5c);
    if (((iVar1 != 0) && (7 < *(ushort *)(param_1 + 0x7c6c))) &&
       (*(short *)(*(int *)(param_1 + 0x7c80) + 4) == 2)) {
      uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x7c80) + 8);
      *(undefined1 *)(param_1 + 0x7c60) = 0;
      return uVar2;
    }
  }
  *(undefined1 *)(param_1 + 0x7c60) = 0;
  return 0;
}
