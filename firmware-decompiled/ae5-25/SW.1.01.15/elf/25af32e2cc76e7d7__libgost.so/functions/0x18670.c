// 功能：实现 get_mac：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：get_mac
// 地址：0x18670
// 组件：libgost.so
// 反编译器：Ghidra 12.2

void get_mac(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;

  uVar5 = param_2 & 7;
  param_2 = (int)param_2 >> 3;
  if (uVar5 == 0) {
    bVar6 = 0;
  }
  else if (uVar5 == 1) {
    bVar6 = 0xff;
  }
  else {
    bVar6 = 0;
  }
  if ((int)param_2 < 1) {
    param_2 = 0;
  }
  else {
    uVar4 = 0;
    if ((param_2 < 10 || ((param_3 | param_1) & 3) != 0) ||
        param_3 < param_1 + 4 && param_1 < param_3 + 4) {
      do {
        *(undefined1 *)(param_3 + uVar4) = *(undefined1 *)(param_1 + uVar4);
        uVar4 = uVar4 + 1;
      } while (uVar4 != param_2);
    }
    else {
      uVar1 = param_2 >> 2;
      iVar2 = 0;
      uVar7 = 0;
      uVar4 = uVar1 * 4;
      do {
        uVar7 = uVar7 + 1;
        *(undefined4 *)(param_3 + iVar2) = *(undefined4 *)(param_1 + iVar2);
        iVar2 = iVar2 + 4;
      } while (uVar7 < uVar1);
      if (param_2 != uVar4) {
        iVar2 = uVar4 + 1;
        *(undefined1 *)(param_3 + uVar1 * 4) = *(undefined1 *)(param_1 + uVar1 * 4);
        if (iVar2 < (int)param_2) {
          iVar3 = uVar4 + 2;
          *(undefined1 *)(param_3 + iVar2) = *(undefined1 *)(param_1 + iVar2);
          if (iVar3 < (int)param_2) {
            *(undefined1 *)(param_3 + iVar3) = *(undefined1 *)(param_1 + iVar3);
          }
        }
      }
    }
  }
  if (uVar5 != 0) {
    *(byte *)(param_3 + param_2) = *(byte *)(param_1 + param_2) & bVar6;
  }
  return;
}
