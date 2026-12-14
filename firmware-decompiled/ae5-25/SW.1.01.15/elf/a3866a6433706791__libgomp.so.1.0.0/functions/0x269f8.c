// 功能：实现 omp_get_place_proc_ids_8_：查询、读取或获取所需数据；调用 SBORROW4，操作全局量 DAT_00042494、DAT_00042460，根据条件分支处理，包含循环遍历。
// 名称：omp_get_place_proc_ids_8_
// 地址：0x269f8
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void omp_get_place_proc_ids_8_(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  bool bVar7;

  uVar1 = DAT_00042494;
  uVar2 = *param_1;
  uVar3 = param_1[1];
  if ((int)((-1 - uVar3) - (uint)(0x80000000 < uVar2)) < 0 ==
      (SBORROW4(-1,uVar3) != SBORROW4(-1 - uVar3,(uint)(0x80000000 < uVar2)))) {
    uVar2 = 0x80000000;
  }
  else if ((int)(-(uint)(0x7fffffff < uVar2) - uVar3) < 0 !=
           (SBORROW4(0,uVar3) != SBORROW4(-uVar3,(uint)(0x7fffffff < uVar2)))) {
    uVar2 = 0x7fffffff;
  }
  if ((-1 < (int)uVar2) && (uVar2 < DAT_00042460)) {
    uVar3 = DAT_00042494 * 8;
    iVar6 = *(int *)(DAT_0004243c + uVar2 * 4);
    if (uVar3 != 0) {
      uVar2 = 0;
      uVar4 = 0;
      do {
        puVar5 = param_2;
        if ((uVar2 >> 3 < uVar1) &&
           ((int)((*(uint *)(iVar6 + (uVar2 >> 5) * 4) >> (uVar2 & 0x1f)) << 0x1f) < 0)) {
          puVar5 = param_2 + 2;
          *param_2 = uVar2;
          param_2[1] = uVar4;
        }
        bVar7 = 0xfffffffe < uVar2;
        uVar2 = uVar2 + 1;
        uVar4 = uVar4 + bVar7;
        param_2 = puVar5;
      } while (uVar2 < uVar3);
    }
  }
  return;
}
