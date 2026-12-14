// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_41e63360，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_41e052a8
// 地址：0x41e052a8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

byte * FUN_41e052a8(byte *param_1)

{
  bool bVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte bVar5;

  bVar5 = *param_1;
  pbVar2 = param_1;
  if (bVar5 != 0) {
    bVar1 = false;
    do {
      if (bVar5 != 0x22) {
        do {
          pbVar3 = param_1;
          if (bVar1) {
            if ((bVar5 == 0x5c) && (pbVar2[1] == 0x22)) {
              pbVar2 = pbVar2 + 1;
              bVar5 = 0x22;
            }
            else {
              bVar5 = *pbVar2;
            }
            *pbVar3 = bVar5;
          }
          else {
            *pbVar3 = *pbVar2;
            if (bVar5 == 0x23) {
              *pbVar2 = 0;
              DAT_41e63360 = bVar5;
              *pbVar3 = 0;
              return pbVar2;
            }
            if ((bVar5 == 0x20 || bVar5 == 9) || (bVar5 == 10)) {
              *pbVar2 = 0;
              pbVar2 = pbVar2 + 1;
              do {
                do {
                  pbVar4 = pbVar2;
                  pbVar2 = pbVar4 + 1;
                } while (*pbVar4 - 9 < 2);
              } while (*pbVar4 == 0x20);
              DAT_41e63360 = bVar5;
              *pbVar3 = 0;
              return pbVar4;
            }
          }
          bVar5 = pbVar2[1];
          pbVar4 = pbVar2;
          while( true ) {
            pbVar2 = pbVar4 + 1;
            if (bVar5 == 0) {
              *pbVar3 = 0;
              return pbVar2;
            }
            param_1 = pbVar3 + 1;
            if (bVar5 != 0x22) break;
            bVar1 = (bool)(bVar1 ^ 1);
            bVar5 = pbVar4[2];
            pbVar4 = pbVar2;
          }
        } while( true );
      }
      bVar5 = pbVar2[1];
      bVar1 = (bool)(bVar1 ^ 1);
      pbVar2 = pbVar2 + 1;
    } while (bVar5 != 0);
  }
  param_1[-1] = 0;
  return pbVar2;
}
