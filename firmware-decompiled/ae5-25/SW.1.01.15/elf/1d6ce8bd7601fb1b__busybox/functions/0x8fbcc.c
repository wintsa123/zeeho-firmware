// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff。
// 名称：FUN_0008fbcc
// 地址：0x8fbcc
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0008fbcc(byte *param_1,undefined2 *param_2)

{
  bool bVar1;
  uint uVar2;
  undefined1 uVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  undefined1 *puVar7;
  byte *pbVar8;

  puVar7 = (undefined1 *)((int)param_2 + 1);
  *param_2 = 1;
  do {
    uVar4 = 0;
    pbVar8 = param_1 + 2;
    bVar1 = false;
    do {
      uVar3 = (undefined1)uVar4;
      pbVar5 = param_1 + 1;
      uVar6 = (uint)*param_1;
      uVar2 = uVar6 - 0x30 & 0xff;
      if (9 < uVar2) {
        if (5 < (uVar6 | 0x20) - 0x61) {
          if ((!bVar1) || ((uVar6 != 0x3a && (uVar6 != 0)))) {
            return 0xffffffff;
          }
          break;
        }
        uVar2 = (uVar6 | 0x20) - 0x57 & 0xff;
      }
      uVar2 = uVar2 + uVar4 * 0x10;
      bVar1 = true;
      uVar4 = uVar2 & 0xff;
      uVar3 = (undefined1)uVar2;
      param_1 = pbVar5;
    } while (pbVar5 != pbVar8);
    puVar7 = puVar7 + 1;
    *puVar7 = uVar3;
    if (puVar7 == (undefined1 *)((int)param_2 + 7)) {
      return (uint)*param_1;
    }
    if (*param_1 == 0x3a) {
      param_1 = param_1 + 1;
    }
  } while( true );
}
