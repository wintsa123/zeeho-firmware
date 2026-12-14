// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0003ddb2、LAB_0003de68，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003dda0
// 地址：0x3dda0
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003dda0(uint *param_1,uint *param_2,int param_3)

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
  bool bVar13;
  undefined8 uVar14;

LAB_0003ddb2:
  iVar5 = (int)param_2 - (int)param_1;
  if (0x80 < iVar5) {
    if (param_3 != 0) {
      uVar10 = param_1[2];
      uVar11 = param_1[3];
      uVar14 = *(undefined8 *)param_1;
      param_3 = param_3 + -1;
      puVar8 = param_1 + (iVar5 >> 4) * 2;
      uVar2 = param_2[-2];
      uVar4 = param_2[-1];
      uVar6 = *puVar8;
      uVar9 = puVar8[1];
      bVar13 = uVar9 <= uVar11;
      if (uVar11 == uVar9) {
        bVar13 = uVar6 <= uVar10;
      }
      if (bVar13) {
        bVar13 = uVar4 <= uVar11;
        if (uVar11 == uVar4) {
          bVar13 = uVar2 <= uVar10;
        }
        if (!bVar13) goto LAB_0003de68;
        bVar13 = uVar4 <= uVar9;
        if (uVar9 == uVar4) {
          bVar13 = uVar2 <= uVar6;
        }
        if (!bVar13) goto LAB_0003de56;
      }
      else {
        bVar13 = uVar4 <= uVar9;
        if (uVar9 == uVar4) {
          bVar13 = uVar2 <= uVar6;
        }
        if (bVar13) {
          bVar13 = uVar4 <= uVar11;
          if (uVar11 == uVar4) {
            bVar13 = uVar2 <= uVar10;
          }
          if (!bVar13) {
LAB_0003de56:
            *param_1 = uVar2;
            param_1[1] = uVar4;
            *(undefined8 *)(param_2 + -2) = uVar14;
            goto LAB_0003de70;
          }
LAB_0003de68:
          *(undefined8 *)(param_1 + 2) = uVar14;
          *param_1 = uVar10;
          param_1[1] = uVar11;
          goto LAB_0003de70;
        }
      }
      *param_1 = uVar6;
      param_1[1] = uVar9;
      *(undefined8 *)puVar8 = uVar14;
LAB_0003de70:
      puVar3 = param_2;
      puVar8 = param_1;
      do {
        puVar12 = puVar8 + 2;
        uVar2 = param_1[1];
        uVar4 = *puVar12;
        uVar6 = puVar8[3];
        bVar13 = uVar2 <= uVar6;
        if (uVar6 == uVar2) {
          bVar13 = *param_1 <= uVar4;
        }
        if (bVar13) {
          do {
            puVar1 = puVar3;
            puVar3 = puVar1 + -2;
            uVar9 = puVar1[-1];
            bVar13 = uVar9 <= uVar2;
            if (uVar2 == uVar9) {
              bVar13 = *puVar3 <= *param_1;
            }
          } while (!bVar13);
          if (puVar3 <= puVar12) goto code_r0x0003de9e;
          *puVar12 = *puVar3;
          puVar8[3] = uVar9;
          *puVar3 = uVar4;
          puVar1[-1] = uVar6;
        }
        puVar8 = puVar12;
      } while( true );
    }
    iVar7 = (iVar5 >> 3) + -2 >> 1;
    puVar8 = param_1 + iVar7 * 2;
    while( true ) {
      std::
      __adjust_heap<unsigned_long_long*,int,unsigned_long_long,__gnu_cxx::__ops::_Iter_less_iter>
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
      std::
      __adjust_heap<unsigned_long_long*,int,unsigned_long_long,__gnu_cxx::__ops::_Iter_less_iter>
                (param_1,0,(int)puVar8 - (int)param_1 >> 3,uVar6,uVar4,uVar6,0);
      param_2 = puVar8;
    } while (8 < (int)puVar8 - (int)param_1);
  }
  return;
code_r0x0003de9e:
  FUN_0003dda0(puVar12,param_2,param_3);
  param_2 = puVar12;
  goto LAB_0003ddb2;
}
