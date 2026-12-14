// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00173390、FUN_0018f04c，读写参数对象字段。
// 名称：FUN_0018f2f8
// 地址：0x18f2f8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0018f2f8(short *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ushort local_40;
  ushort local_3e;
  ushort local_3c;
  ushort local_3a;
  undefined2 local_38;
  undefined2 local_36;
  undefined2 local_34;
  undefined2 local_32;
  undefined2 local_30;
  undefined2 local_2e;
  undefined2 local_2c;

  FUN_00173390(&local_40,param_2 + param_3,2,param_3);
  iVar2 = param_3 * -2 + 1;
  iVar4 = param_2 + iVar2;
  iVar5 = iVar4 + param_3;
  iVar6 = iVar5 + param_3;
  iVar1 = iVar6 + param_3;
  iVar3 = iVar1 + param_3;
  local_38 = CONCAT11(*(undefined1 *)(iVar4 + 1),*(undefined1 *)(param_2 + iVar2));
  local_2e = CONCAT11(*(undefined1 *)(iVar3 + param_3 + 1),*(undefined1 *)(iVar1 + param_3 * 2));
  local_2c = CONCAT11(*(undefined1 *)(iVar3 + param_3 + param_3 + 1),
                      *(undefined1 *)(iVar3 + param_3 * 2));
  local_30 = CONCAT11(*(undefined1 *)(iVar3 + 1),*(undefined1 *)(iVar6 + param_3 * 2));
  local_32 = CONCAT11(*(undefined1 *)(iVar1 + 1),*(undefined1 *)(iVar5 + param_3 * 2));
  local_36 = CONCAT11(*(undefined1 *)(iVar5 + 1),*(undefined1 *)(iVar4 + param_3));
  local_34 = CONCAT11(*(undefined1 *)(iVar6 + 1),*(undefined1 *)(iVar4 + param_3 * 2));
  FUN_0018f04c(&local_3c,&local_34,2);
  *param_1 = (local_40 | local_3c) - ((local_40 ^ local_3c) >> 1 & 0x7f7f);
  *(ushort *)((int)param_1 + param_3) =
       (local_3e | local_3a) - ((local_3e ^ local_3a) >> 1 & 0x7f7f);
  return;
}
