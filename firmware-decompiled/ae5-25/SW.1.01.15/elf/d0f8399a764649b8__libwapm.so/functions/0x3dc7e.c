// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、std::__adjust_heap<long_long*,int,long_long,__gnu_cxx::__ops::_Iter_less_iter>，操作全局量 LAB_0003dc90、LAB_0003dd46，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003dc7e
// 地址：0x3dc7e
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003dc7e(uint *param_1,uint *param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  undefined8 uVar13;

LAB_0003dc90:
  iVar5 = (int)param_2 - (int)param_1;
  if (0x80 < iVar5) {
    if (param_3 != 0) {
      uVar10 = param_1[2];
      uVar11 = param_1[3];
      uVar13 = *(undefined8 *)param_1;
      param_3 = param_3 + -1;
      puVar8 = param_1 + (iVar5 >> 4) * 2;
      uVar2 = param_2[-2];
      uVar4 = param_2[-1];
      uVar6 = *puVar8;
      uVar9 = puVar8[1];
      if ((int)((uVar11 - uVar9) - (uint)(uVar10 < uVar6)) < 0 ==
          (SBORROW4(uVar11,uVar9) != SBORROW4(uVar11 - uVar9,(uint)(uVar10 < uVar6)))) {
        if ((int)((uVar11 - uVar4) - (uint)(uVar10 < uVar2)) < 0 !=
            (SBORROW4(uVar11,uVar4) != SBORROW4(uVar11 - uVar4,(uint)(uVar10 < uVar2))))
        goto LAB_0003dd46;
        if ((int)((uVar9 - uVar4) - (uint)(uVar6 < uVar2)) < 0 !=
            (SBORROW4(uVar9,uVar4) != SBORROW4(uVar9 - uVar4,(uint)(uVar6 < uVar2))))
        goto LAB_0003dd34;
      }
      else if ((int)((uVar9 - uVar4) - (uint)(uVar6 < uVar2)) < 0 ==
               (SBORROW4(uVar9,uVar4) != SBORROW4(uVar9 - uVar4,(uint)(uVar6 < uVar2)))) {
        if ((int)((uVar11 - uVar4) - (uint)(uVar10 < uVar2)) < 0 !=
            (SBORROW4(uVar11,uVar4) != SBORROW4(uVar11 - uVar4,(uint)(uVar10 < uVar2)))) {
LAB_0003dd34:
          *param_1 = uVar2;
          param_1[1] = uVar4;
          *(undefined8 *)(param_2 + -2) = uVar13;
          goto LAB_0003dd4e;
        }
LAB_0003dd46:
        *(undefined8 *)(param_1 + 2) = uVar13;
        *param_1 = uVar10;
        param_1[1] = uVar11;
        goto LAB_0003dd4e;
      }
      *param_1 = uVar6;
      param_1[1] = uVar9;
      *(undefined8 *)puVar8 = uVar13;
LAB_0003dd4e:
      puVar3 = param_2;
      puVar8 = param_1;
      do {
        puVar12 = puVar8 + 2;
        uVar2 = *param_1;
        uVar4 = param_1[1];
        uVar6 = *puVar12;
        uVar9 = puVar8[3];
        if ((int)((uVar9 - uVar4) - (uint)(uVar6 < uVar2)) < 0 ==
            (SBORROW4(uVar9,uVar4) != SBORROW4(uVar9 - uVar4,(uint)(uVar6 < uVar2)))) {
          do {
            puVar1 = puVar3;
            puVar3 = puVar1 + -2;
            uVar10 = *puVar3;
            uVar11 = puVar1[-1];
          } while ((int)((uVar4 - uVar11) - (uint)(uVar2 < uVar10)) < 0 !=
                   (SBORROW4(uVar4,uVar11) != SBORROW4(uVar4 - uVar11,(uint)(uVar2 < uVar10))));
          if (puVar3 <= puVar12) goto code_r0x0003dd7c;
          *puVar12 = uVar10;
          puVar8[3] = uVar11;
          *puVar3 = uVar6;
          puVar1[-1] = uVar9;
        }
        puVar8 = puVar12;
      } while( true );
    }
    iVar7 = (iVar5 >> 3) + -2 >> 1;
    puVar8 = param_1 + iVar7 * 2;
    while( true ) {
      std::__adjust_heap<long_long*,int,long_long,__gnu_cxx::__ops::_Iter_less_iter>
                (param_1,iVar7,iVar5 >> 3,puVar8[1],*puVar8,puVar8[1],0);
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
      puVar8 = puVar8 + -2;
    }
    do {
      puVar8 = param_2 + -2;
      uVar4 = *puVar8;
      uVar6 = param_2[-1];
      uVar2 = param_1[1];
      *puVar8 = *param_1;
      param_2[-1] = uVar2;
      std::__adjust_heap<long_long*,int,long_long,__gnu_cxx::__ops::_Iter_less_iter>
                (param_1,0,(int)puVar8 - (int)param_1 >> 3,uVar6,uVar4,uVar6,0);
      param_2 = puVar8;
    } while (8 < (int)puVar8 - (int)param_1);
  }
  return;
code_r0x0003dd7c:
  FUN_0003dc7e(puVar12,param_2,param_3);
  param_2 = puVar12;
  goto LAB_0003dc90;
}
