// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4156ad54、FUN_41570e94、FUN_41570da4、FUN_41570e30，操作全局量 LAB_4156e442、LAB_4156e4b6，根据条件分支处理，包含循环遍历。
// 名称：FUN_4156e434
// 地址：0x4156e434
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4156e434(uint param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint local_28;
  uint local_24;
  int iStack_20;

  uVar3 = param_1 + 8;
  local_28 = param_1;
  local_24 = param_2;
  iStack_20 = param_3;
LAB_4156e442:
  if (0x80 < (int)(param_2 - param_1)) {
    uVar4 = param_2 - 8;
    if (param_3 != 0) {
      param_3 = param_3 + -1;
      uVar2 = param_1 + ((int)(param_2 - param_1) >> 4) * 8;
      iVar1 = FUN_4156ad54(uVar3,uVar2);
      if (iVar1 == 0) {
        iVar1 = FUN_4156ad54(uVar3,uVar4);
        if (iVar1 != 0) goto LAB_4156e4b6;
        iVar1 = FUN_4156ad54(uVar2,uVar4);
        if (iVar1 != 0) goto LAB_4156e4aa;
      }
      else {
        iVar1 = FUN_4156ad54(uVar2,uVar4);
        if (iVar1 == 0) {
          iVar1 = FUN_4156ad54(uVar3,uVar4);
          if (iVar1 != 0) {
LAB_4156e4aa:
            goto LAB_4156e4b8;
          }
LAB_4156e4b6:
          uVar4 = uVar3;
          goto LAB_4156e4b8;
        }
      }
      uVar4 = uVar2;
LAB_4156e4b8:
      FUN_41570e94(param_1,uVar4);
      uVar4 = uVar3;
      uVar2 = param_2;
      do {
        iVar1 = FUN_4156ad54(uVar4,param_1);
        if (iVar1 == 0) {
          do {
            uVar2 = uVar2 - 8;
            iVar1 = FUN_4156ad54(param_1,uVar2);
          } while (iVar1 != 0);
          if (uVar2 <= uVar4) goto code_r0x4156e4e0;
          FUN_41570e94(uVar4,uVar2);
        }
        uVar4 = uVar4 + 8;
      } while( true );
    }
    local_28 = local_28 & 0xffffff00;
    local_24 = local_24 & 0xffffff00;
    FUN_41570da4(param_1,param_2,&local_24);
    do {
      param_2 = param_2 - 8;
      FUN_41570e30(param_1,param_2,param_2,&local_28);
    } while (8 < (int)(param_2 - param_1));
  }
  return;
code_r0x4156e4e0:
  FUN_4156e434(uVar4,param_2,param_3);
  param_2 = uVar4;
  goto LAB_4156e442;
}
