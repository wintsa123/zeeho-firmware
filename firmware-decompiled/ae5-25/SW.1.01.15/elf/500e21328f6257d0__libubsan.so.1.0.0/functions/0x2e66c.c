// 功能：实现 __asan_backtrace_qsort：处理相关业务逻辑；操作全局量 LAB_0002e6ba，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：__asan_backtrace_qsort
// 地址：0x2e66c
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void __asan_backtrace_qsort(int param_1,uint param_2,int param_3,code *param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  code *pcVar9;

  if (param_2 < 2) {
    return;
  }
  pcVar9 = param_4;
  do {
    puVar4 = (undefined1 *)(param_3 * (param_2 >> 1) + param_1);
    if (param_3 != 0) {
      puVar3 = (undefined1 *)(param_1 + -1);
      puVar6 = puVar4;
      do {
        puVar3 = puVar3 + 1;
        uVar1 = *puVar3;
        *puVar3 = *puVar6;
        puVar5 = puVar6 + 1;
        *puVar6 = uVar1;
        puVar6 = puVar5;
      } while (puVar4 + param_3 != puVar5);
    }
    uVar7 = 0;
    uVar8 = 1;
    puVar4 = (undefined1 *)(param_1 + param_3);
LAB_0002e6ba:
    do {
      iVar2 = (*param_4)(param_1,puVar4);
      if ((iVar2 < 1) || (uVar7 = uVar7 + 1, uVar7 == uVar8)) {
        puVar4 = puVar4 + param_3;
      }
      else if (param_3 != 0) {
        puVar3 = (undefined1 *)(uVar7 * param_3 + -1 + param_1);
        puVar6 = puVar4;
        do {
          puVar3 = puVar3 + 1;
          uVar1 = *puVar3;
          *puVar3 = *puVar6;
          puVar5 = puVar6 + 1;
          *puVar6 = uVar1;
          puVar6 = puVar5;
        } while (puVar5 != puVar4 + param_3);
        uVar8 = uVar8 + 1;
        puVar4 = puVar4 + param_3;
        if (param_2 <= uVar8) break;
        goto LAB_0002e6ba;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < param_2);
    if ((uVar7 != 0) && (puVar4 = (undefined1 *)(param_3 * uVar7 + param_1), param_3 != 0)) {
      puVar3 = (undefined1 *)(param_1 + -1);
      puVar6 = puVar4;
      do {
        puVar3 = puVar3 + 1;
        uVar1 = *puVar3;
        *puVar3 = *puVar6;
        puVar5 = puVar6 + 1;
        *puVar6 = uVar1;
        puVar6 = puVar5;
      } while (puVar4 + param_3 != puVar5);
    }
    if (uVar7 * 2 < param_2) {
      __asan_backtrace_qsort(param_1,uVar7,param_3,param_4,pcVar9);
      iVar2 = uVar7 * param_3;
      uVar7 = (param_2 - 1) - uVar7;
      param_1 = param_1 + iVar2 + param_3;
    }
    else {
      __asan_backtrace_qsort
                (uVar7 * param_3 + param_3 + param_1,(param_2 - 1) - uVar7,param_3,param_4,pcVar9);
    }
    param_2 = uVar7;
    if (uVar7 < 2) {
      return;
    }
  } while( true );
}
