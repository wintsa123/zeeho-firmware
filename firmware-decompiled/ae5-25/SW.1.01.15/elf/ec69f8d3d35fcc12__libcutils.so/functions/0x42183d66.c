// 功能：实现 hashmapForEach：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：hashmapForEach
// 地址：0x42183d66
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

void hashmapForEach(int *param_1,code *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;

  uVar5 = 0;
  do {
    if ((uint)param_1[1] <= uVar5) {
      return;
    }
    puVar4 = *(undefined4 **)(*param_1 + uVar5 * 4);
    while (puVar4 != (undefined4 *)0x0) {
      puVar1 = puVar4 + 2;
      uVar2 = *puVar4;
      puVar4 = (undefined4 *)puVar4[3];
      iVar3 = (*param_2)(uVar2,*puVar1,param_3);
      if (iVar3 == 0) {
        return;
      }
    }
    uVar5 = uVar5 + 1;
  } while( true );
}
