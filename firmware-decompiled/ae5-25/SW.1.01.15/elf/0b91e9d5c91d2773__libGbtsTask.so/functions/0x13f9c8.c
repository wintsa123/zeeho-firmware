// 功能：实现 gap_sc_get_local_oob_data：查询、读取或获取所需数据；调用 __stack_chk_fail，操作全局量 LAB_0013fa56，根据条件分支处理，读写参数对象字段。
// 名称：gap_sc_get_local_oob_data
// 地址：0x13f9c8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void gap_sc_get_local_oob_data
               (undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  iVar2 = __stack_chk_guard;
  if ((g_local_instData != 0) &&
     (puVar3 = *(undefined4 **)(g_local_instData + 0x2c), puVar3 != (undefined4 *)0x0)) {
    uVar6 = puVar3[1];
    uVar7 = puVar3[2];
    uVar5 = puVar3[3];
    *param_1 = *puVar3;
    iVar1 = g_local_instData;
    param_1[1] = uVar6;
    param_1[2] = uVar7;
    param_1[3] = uVar5;
    puVar3 = *(undefined4 **)(iVar1 + 0x30);
    if (puVar3 != (undefined4 *)0x0) {
      uVar7 = puVar3[1];
      uVar6 = puVar3[2];
      uVar5 = puVar3[3];
      *param_2 = *puVar3;
      iVar1 = g_local_instData;
      param_2[1] = uVar7;
      param_2[2] = uVar6;
      param_2[3] = uVar5;
      puVar3 = *(undefined4 **)(iVar1 + 0x34);
      if (puVar3 != (undefined4 *)0x0) {
        uVar7 = puVar3[1];
        uVar6 = puVar3[2];
        uVar5 = puVar3[3];
        *param_3 = *puVar3;
        iVar1 = g_local_instData;
        param_3[1] = uVar7;
        param_3[2] = uVar6;
        param_3[3] = uVar5;
        puVar3 = *(undefined4 **)(iVar1 + 0x38);
        if (puVar3 != (undefined4 *)0x0) {
          uVar5 = 1;
          uVar4 = puVar3[1];
          uVar6 = puVar3[2];
          uVar7 = puVar3[3];
          *param_4 = *puVar3;
          param_4[1] = uVar4;
          param_4[2] = uVar6;
          param_4[3] = uVar7;
          goto LAB_0013fa56;
        }
      }
    }
  }
  uVar5 = 0;
LAB_0013fa56:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}
