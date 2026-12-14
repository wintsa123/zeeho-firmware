// 功能：实现 rtw_select_queue：查询、读取或获取所需数据；调用 rtw_classify8021d、qos_acm，操作全局量 DAT_0011e738，根据条件分支处理，读写参数对象字段。
// 名称：rtw_select_queue
// 地址：0x6937a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined2 rtw_select_queue(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x480);
  uVar2 = rtw_classify8021d(param_2);
  *(uint *)(param_2 + 0x70) = uVar2;
  cVar1 = *(char *)(iVar4 + 0x5dc);
  if (cVar1 != '\0') {
    uVar3 = qos_acm(cVar1,uVar2 & 0xff);
    *(undefined4 *)(param_2 + 0x70) = uVar3;
  }
  return (&DAT_0011e738)[*(int *)(param_2 + 0x70)];
}
