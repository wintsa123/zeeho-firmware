// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4191c032、FUN_41921366、FUN_4192161c、FUN_4186e0ca、FUN_4192171c，操作全局量 LAB_41921786、LAB_4192186e，根据条件分支处理，包含循环遍历。
// 名称：FUN_41921770
// 地址：0x41921770
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41921770(int *param_1,uint *param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 *local_2c [2];

LAB_41921786:
  puVar1 = (undefined4 *)*param_1;
  puVar4 = (undefined4 *)*param_2;
  iVar5 = (int)puVar4 - (int)puVar1;
  if (0x40 < iVar5) {
    if (param_3 != 0) {
      puVar3 = puVar1 + 1;
      puVar6 = puVar1 + (iVar5 >> 3);
      param_3 = param_3 + -1;
      puVar7 = puVar4 + -1;
      local_30 = puVar6;
      local_2c[0] = puVar3;
      iVar5 = FUN_4191c032(local_2c,&local_30);
      local_30 = puVar7;
      if (iVar5 == 0) {
        local_2c[0] = puVar3;
        iVar5 = FUN_4191c032(local_2c,&local_30);
        if (iVar5 != 0) goto LAB_4192186e;
        local_30 = puVar7;
        local_2c[0] = puVar6;
        iVar5 = FUN_4191c032(local_2c,&local_30);
        if (iVar5 != 0) goto LAB_41921858;
      }
      else {
        local_2c[0] = puVar6;
        iVar5 = FUN_4191c032(local_2c,&local_30);
        if (iVar5 == 0) {
          local_30 = puVar7;
          local_2c[0] = puVar3;
          iVar5 = FUN_4191c032(local_2c,&local_30);
          if (iVar5 != 0) {
LAB_41921858:
            local_30 = puVar7;
            goto LAB_41921870;
          }
LAB_4192186e:
          local_30 = puVar3;
          goto LAB_41921870;
        }
      }
      local_30 = puVar6;
LAB_41921870:
      local_2c[0] = puVar1;
      FUN_41921366(local_2c,&local_30);
      do {
        local_30 = puVar1;
        local_2c[0] = puVar3;
        iVar5 = FUN_4191c032(local_2c,&local_30);
        if (iVar5 == 0) {
          do {
            puVar4 = puVar4 + -1;
            local_30 = puVar4;
            local_2c[0] = puVar1;
            iVar5 = FUN_4191c032(local_2c,&local_30);
          } while (iVar5 != 0);
          if (puVar4 <= puVar3) goto code_r0x419218a4;
          local_30 = puVar4;
          local_2c[0] = puVar3;
          FUN_41921366(local_2c,&local_30);
        }
        puVar3 = puVar3 + 1;
      } while( true );
    }
    iVar2 = (iVar5 >> 2) + -2 >> 1;
    while( true ) {
      local_30 = (undefined4 *)puVar1[iVar2];
      puVar1[iVar2] = &QArrayData::shared_null;
      local_34 = &QArrayData::shared_null;
      local_2c[0] = puVar1;
      FUN_4192161c(local_2c,iVar2,iVar5 >> 2,&local_30,0);
      FUN_4186e0ca(&local_30);
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      FUN_4186e0ca(&local_34);
    }
    FUN_4186e0ca(&local_34);
    while (iVar5 = (int)puVar4 - (int)puVar1, puVar4 = puVar4 + -1, 4 < iVar5) {
      local_34 = puVar1;
      local_30 = puVar4;
      local_2c[0] = puVar4;
      FUN_4192171c(&local_34,&local_30,local_2c);
    }
  }
  return;
code_r0x419218a4:
  local_2c[0] = (undefined4 *)*param_2;
  local_30 = puVar3;
  FUN_41921770(&local_30,local_2c,param_3,0);
  *param_2 = (uint)puVar3;
  goto LAB_41921786;
}
