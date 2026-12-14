// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0018f04c、FUN_0018ebcc，读写参数对象字段。
// 名称：FUN_0018f134
// 地址：0x18f134
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0018f134(short *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ushort local_5c;
  ushort local_5a;
  ushort local_58;
  ushort local_56;
  undefined2 local_54;
  undefined2 local_52;
  undefined2 local_50;
  undefined2 local_4e;
  undefined2 local_4c;
  undefined2 local_4a;
  undefined2 local_48;
  undefined1 auStack_44 [32];

  iVar1 = param_3 * -2 + 1;
  iVar3 = param_2 + iVar1;
  iVar4 = iVar3 + param_3;
  iVar6 = iVar4 + param_3;
  iVar5 = iVar6 + param_3;
  iVar2 = iVar5 + param_3;
  local_54 = CONCAT11(*(undefined1 *)(iVar3 + 1),*(undefined1 *)(param_2 + iVar1));
  local_4a = CONCAT11(*(undefined1 *)(iVar2 + param_3 + 1),*(undefined1 *)(iVar5 + param_3 * 2));
  local_48 = CONCAT11(*(undefined1 *)(iVar2 + param_3 + param_3 + 1),
                      *(undefined1 *)(iVar2 + param_3 * 2));
  local_4c = CONCAT11(*(undefined1 *)(iVar2 + 1),*(undefined1 *)(iVar6 + param_3 * 2));
  local_4e = CONCAT11(*(undefined1 *)(iVar5 + 1),*(undefined1 *)(iVar4 + param_3 * 2));
  local_52 = CONCAT11(*(undefined1 *)(iVar4 + 1),*(undefined1 *)(iVar3 + param_3));
  local_50 = CONCAT11(*(undefined1 *)(iVar6 + 1),*(undefined1 *)(iVar3 + param_3 * 2));
  FUN_0018f04c(&local_5c,&local_50,2);
  FUN_0018ebcc(&local_58,auStack_44,param_2,2,param_3);
  *param_1 = (local_5c | local_58) - ((local_5c ^ local_58) >> 1 & 0x7f7f);
  *(ushort *)((int)param_1 + param_3) =
       (local_5a | local_56) - ((local_5a ^ local_56) >> 1 & 0x7f7f);
  return;
}
