// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fwrite、fputc，使用字符串 "Invalid/corrupted comments "，根据条件分支处理，包含循环遍历。
// 名称：FUN_000094b0
// 地址：0x94b0
// 组件：speexdec
// 反编译器：Ghidra 12.2

void FUN_000094b0(byte *param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  uint uVar6;
  int local_10;
  byte *local_c;

  if (param_2 < 8) {
    fwrite("Invalid/corrupted comments\n",1,0x1b,stderr);
  }
  else {
    pbVar5 = param_1 + param_2;
    uVar6 = (uint)param_1[3] << 0x18 | (uint)param_1[2] << 0x10 | (uint)param_1[1] << 8 |
            (uint)*param_1;
    param_1 = param_1 + 4;
    if (((int)uVar6 < 0) || (pbVar5 < param_1 + uVar6)) {
      fwrite("Invalid/corrupted comments\n",1,0x1b,stderr);
    }
    else {
      fwrite(param_1,1,uVar6,stderr);
      param_1 = param_1 + uVar6;
      fputc(10,stderr);
      if (pbVar5 < param_1 + 4) {
        fwrite("Invalid/corrupted comments\n",1,0x1b,stderr);
      }
      else {
        bVar1 = param_1[3];
        bVar2 = param_1[2];
        bVar3 = param_1[1];
        bVar4 = *param_1;
        local_c = param_1 + 4;
        for (local_10 = 0;
            local_10 <
            (int)((uint)bVar1 << 0x18 | (uint)bVar2 << 0x10 | (uint)bVar3 << 8 | (uint)bVar4);
            local_10 = local_10 + 1) {
          if (pbVar5 < local_c + 4) {
            fwrite("Invalid/corrupted comments\n",1,0x1b,stderr);
            return;
          }
          uVar6 = (uint)local_c[3] << 0x18 | (uint)local_c[2] << 0x10 | (uint)local_c[1] << 8 |
                  (uint)*local_c;
          local_c = local_c + 4;
          if (((int)uVar6 < 0) || (pbVar5 < local_c + uVar6)) {
            fwrite("Invalid/corrupted comments\n",1,0x1b,stderr);
            return;
          }
          fwrite(local_c,1,uVar6,stderr);
          local_c = local_c + uVar6;
          fputc(10,stderr);
        }
      }
    }
  }
  return;
}
