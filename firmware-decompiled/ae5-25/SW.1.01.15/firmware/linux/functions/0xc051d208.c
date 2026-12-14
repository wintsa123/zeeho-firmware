// 功能：sysfs 读取写缓存策略：QUEUE_FLAG_WRITE_CACHE 置位时输出 write back，否则输出 write through。
// 名称：queue_wc_show
// 地址：0xc051d208
// 组件：Linux
// 反编译器：Ghidra 12.2（旧版）

undefined4 queue_wc_show(int param_1,char *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  char cVar6;

  cVar6 = s_write_through_c07606d8[0xe];
  uVar5 = s_write_through_c07606d8._12_2_;
  uVar4 = s_write_through_c07606d8._8_4_;
  uVar3 = s_write_through_c07606d8._4_4_;
  uVar2 = s_write_back_c07606cc._8_4_;
  uVar1 = s_write_back_c07606cc._4_4_;
  if (*(int *)(param_1 + 0x204) << 8 < 0) {
    *(undefined4 *)param_2 = s_write_back_c07606cc._0_4_;
    *(undefined4 *)(param_2 + 4) = uVar1;
    *(undefined4 *)(param_2 + 8) = uVar2;
    return 0xb;
  }
  *(undefined4 *)param_2 = s_write_through_c07606d8._0_4_;
  *(undefined4 *)(param_2 + 4) = uVar3;
  *(undefined4 *)(param_2 + 8) = uVar4;
  *(undefined2 *)(param_2 + 0xc) = uVar5;
  param_2[0xe] = cVar6;
  return 0xe;
}
