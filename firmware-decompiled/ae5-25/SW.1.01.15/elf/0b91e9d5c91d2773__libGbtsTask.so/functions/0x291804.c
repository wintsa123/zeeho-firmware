// 功能：实现 CsrStrNICmp：处理相关业务逻辑；调用 block，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrStrNICmp
// 地址：0x291804
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0029187c) */

void CsrStrNICmp(byte *param_1,int param_2,int param_3)

{
  byte *pbVar2;
  byte *pbVar1;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  if (param_3 != 0) {
    pbVar3 = (byte *)(param_2 + -1);
    pbVar2 = param_1;
    do {
      pbVar1 = pbVar2 + 1;
      uVar4 = (uint)*pbVar2;
      pbVar3 = pbVar3 + 1;
      uVar5 = (uint)*pbVar3;
      if ((uVar4 - 0x61 & 0xff) < 0x1a) {
        uVar6 = uVar4 - 0x20;
      }
      else {
        uVar6 = uVar4;
      }
      if ((uVar5 - 0x61 & 0xff) < 0x1a) {
        uVar5 = uVar5 - 0x20;
      }
    } while (((uVar6 == uVar5) && (uVar4 != 0)) && (pbVar2 = pbVar1, pbVar1 != param_1 + param_3));
  }
  return;
}
