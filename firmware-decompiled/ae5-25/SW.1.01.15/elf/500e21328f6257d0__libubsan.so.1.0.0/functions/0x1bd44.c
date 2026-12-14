// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0001bd8a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001bd44
// 地址：0x1bd44
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001bd44(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;

  if (param_2 < 2) {
    return;
  }
  uVar3 = 1;
  puVar5 = param_1;
  do {
    puVar5 = puVar5 + 1;
    uVar4 = *puVar5;
    uVar1 = uVar3;
    do {
      uVar2 = uVar1 - 1 >> 1;
      if (uVar4 <= param_1[uVar2]) break;
      param_1[uVar1] = param_1[uVar2];
      param_1[uVar2] = uVar4;
      uVar1 = uVar2;
    } while (uVar2 != 0);
    if (param_2 == uVar3 + 1) {
      puVar5 = param_1 + param_2;
      do {
        uVar4 = *param_1;
        uVar1 = 0;
        puVar5 = puVar5 + -1;
        *param_1 = *puVar5;
        *puVar5 = uVar4;
LAB_0001bd8a:
        do {
          uVar2 = uVar1 * 2 + 1;
          uVar4 = uVar1 * 2 + 2;
          if ((uVar2 < uVar3) && (param_1[uVar1] < param_1[uVar2])) {
            if (uVar3 <= uVar4) {
              if (uVar2 == uVar1) break;
              uVar4 = param_1[uVar1];
              param_1[uVar1] = param_1[uVar2];
              param_1[uVar2] = uVar4;
              uVar1 = uVar2;
              goto LAB_0001bd8a;
            }
            if (param_1[(uVar1 + 1) * 2] <= param_1[uVar2]) {
              uVar4 = uVar2;
            }
          }
          else if ((uVar3 <= uVar4) || (param_1[(uVar1 + 1) * 2] <= param_1[uVar1])) break;
          if (uVar4 == uVar1) break;
          uVar2 = param_1[uVar1];
          param_1[uVar1] = param_1[uVar4];
          param_1[uVar4] = uVar2;
          uVar1 = uVar4;
        } while (uVar4 < uVar3);
        uVar3 = uVar3 - 1;
        if (uVar3 == 0) {
          return;
        }
      } while( true );
    }
    uVar3 = uVar3 + 1;
  } while( true );
}
