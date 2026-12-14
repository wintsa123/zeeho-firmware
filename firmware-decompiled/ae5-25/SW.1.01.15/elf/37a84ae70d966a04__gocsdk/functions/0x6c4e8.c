// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007fe10，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0006c4e8
// 地址：0x6c4e8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int FUN_0006c4e8(undefined4 *param_1,undefined4 *param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;

  uVar4 = param_1[0xf1];
  if ((uVar4 != 0) && (uVar1 = uVar4 / 0xa0, uVar1 <= param_3)) {
    iVar2 = FUN_0007fe10(*param_1,16000,param_1 + 1,uVar4,param_4);
    if (-1 < iVar2) {
      if (iVar2 == 0) {
        uVar3 = 0x47ae147b;
        uVar5 = 0x3f847ae1;
      }
      else {
        uVar3 = 0;
        uVar5 = 0x3fe00000;
      }
      *param_2 = uVar3;
      param_2[1] = uVar5;
      if (1 < uVar1) {
        puVar6 = param_2 + 2;
        do {
          uVar3 = param_2[1];
          puVar7 = puVar6 + 2;
          *puVar6 = *param_2;
          puVar6[1] = uVar3;
          puVar6 = puVar7;
        } while (puVar7 != param_2 + uVar1 * 2);
      }
      param_1[0xf1] = 0;
      return iVar2;
    }
  }
  return -1;
}
