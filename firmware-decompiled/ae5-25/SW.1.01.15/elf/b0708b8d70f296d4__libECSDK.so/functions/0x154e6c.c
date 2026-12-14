// 功能：实现 GetLLQOptData：查询、读取或获取所需数据；调用 LocateOptRR、GetLargeResourceRecord，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：GetLLQOptData
// 地址：0x154e6c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int GetLLQOptData(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = LocateOptRR(param_2,param_3,0x16);
  if (iVar1 != 0) {
    iVar1 = GetLargeResourceRecord(param_1,param_2,iVar1,param_3,0,0x80,param_1 + 0x7c5c);
    if ((iVar1 != 0) && (*(char *)(param_1 + 0x7c60) != -0x10)) {
      return *(int *)(param_1 + 0x7c80) + 4;
    }
  }
  return 0;
}
