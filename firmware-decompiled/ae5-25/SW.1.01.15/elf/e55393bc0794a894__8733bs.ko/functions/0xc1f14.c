// 功能：实现 pg_num_parser_87xx：处理相关业务逻辑；使用字符串 "[TRACE]%s done "，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：pg_num_parser_87xx
// 地址：0xc1f14
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 pg_num_parser_87xx(int param_1,int param_2,int *param_3)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  short sVar6;
  int *piVar7;

  piVar7 = param_3 + 0x18;
  do {
    if (*param_3 == param_2) {
      uVar4 = *(ushort *)(param_3 + 1);
      uVar1 = *(ushort *)(param_3 + 2);
      uVar2 = *(ushort *)((int)param_3 + 6);
      uVar3 = *(ushort *)((int)param_3 + 10);
      uVar5 = *(ushort *)(param_3 + 3);
      sVar6 = *(short *)(param_1 + 0x1ca);
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s done\n","pg_num_parser_87xx");
      if ((uint)*(ushort *)(param_1 + 0x1ca) <
          (uint)uVar4 + (uint)uVar1 + (uint)uVar2 + (uint)uVar3 + (uint)uVar5) {
        (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                  (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]acqnum = %d\n",
                   (uint)*(ushort *)(param_1 + 0x1ca));
        (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                  (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]hpq_num = %d\n",(uint)uVar4);
        (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                  (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]LPQ_num = %d\n",(uint)uVar1);
        (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                  (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]npq_num = %d\n",(uint)uVar2);
        (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                  (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]EPQ_num = %d\n",(uint)uVar3);
        (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                  (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]gapq_num = %d\n",(uint)uVar5);
        return 0x4f;
      }
      *(ushort *)(param_1 + 0x1cc) = uVar4;
      *(ushort *)(param_1 + 0x1ce) = uVar1;
      *(ushort *)(param_1 + 0x1d0) = uVar2;
      *(ushort *)(param_1 + 0x1d2) = uVar3;
      *(ushort *)(param_1 + 0x1d4) = ((((sVar6 - uVar4) - uVar1) - uVar2) - uVar3) - uVar5;
      return 0;
    }
    param_3 = param_3 + 4;
  } while (param_3 != piVar7);
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]trx mode!!\n");
  return 0x16;
}
