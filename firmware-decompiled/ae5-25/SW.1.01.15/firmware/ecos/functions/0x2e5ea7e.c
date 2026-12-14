// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_ram_02e6869e、FUN_ram_02e5fd28，使用字符串 "---------------------------------------------…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e5ea7e
// 地址：0x2e5ea7e
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x02e5edd4) */

void FUN_ram_02e5ea7e(uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;

  uVar1 = *param_1;
  puVar2 = param_1 + 0x20;
  *param_1 = ((uVar1 & 0xff0000) << 8 | (uVar1 & 0xff000000) >> 8) >> 0x10 |
             ((uVar1 & 0xff) << 8 | (uVar1 & 0xff00) >> 8) << 0x10;
  uVar1 = param_1[1];
  uVar3 = 0x20800;
  param_1[1] = ((uVar1 & 0xff0000) << 8 | (uVar1 & 0xff000000) >> 8) >> 0x10 |
               ((uVar1 & 0xff) << 8 | (uVar1 & 0xff00) >> 8) << 0x10;
  uVar1 = param_1[2];
  param_1[2] = ((uVar1 & 0xff0000) << 8 | (uVar1 & 0xff000000) >> 8) >> 0x10 |
               ((uVar1 & 0xff) << 8 | (uVar1 & 0xff00) >> 8) << 0x10;
  uVar1 = param_1[3];
  param_1[3] = ((uVar1 & 0xff0000) << 8 | (uVar1 & 0xff000000) >> 8) >> 0x10 |
               ((uVar1 & 0xff) << 8 | (uVar1 & 0xff00) >> 8) << 0x10;
  uVar1 = param_1[4];
  param_1[4] = ((uVar1 & 0xff0000) << 8 | (uVar1 & 0xff000000) >> 8) >> 0x10 |
               ((uVar1 & 0xff) << 8 | (uVar1 & 0xff00) >> 8) << 0x10;
  uVar1 = param_1[5];
  param_1[5] = ((uVar1 & 0xff0000) << 8 | (uVar1 & 0xff000000) >> 8) >> 0x10 |
               ((uVar1 & 0xff) << 8 | (uVar1 & 0xff00) >> 8) << 0x10;
  uVar1 = param_1[6];
  param_1[6] = ((uVar1 & 0xff0000) << 8 | (uVar1 & 0xff000000) >> 8) >> 0x10 |
               ((uVar1 & 0xff) << 8 | (uVar1 & 0xff00) >> 8) << 0x10;
  uVar1 = param_1[7];
  param_1[7] = ((uVar1 & 0xff0000) << 8 | (uVar1 & 0xff000000) >> 8) >> 0x10 |
               ((uVar1 & 0xff) << 8 | (uVar1 & 0xff00) >> 8) << 0x10;
  uVar1 = param_1[8];
  param_1[8] = ((uVar1 & 0xff0000) << 8 | (uVar1 & 0xff000000) >> 8) >> 0x10 |
               ((uVar1 & 0xff) << 8 | (uVar1 & 0xff00) >> 8) << 0x10;
  uVar1 = param_1[9];
  param_1[9] = ((uVar1 & 0xff0000) << 8 | (uVar1 & 0xff000000) >> 8) >> 0x10 |
               ((uVar1 & 0xff) << 8 | (uVar1 & 0xff00) >> 8) << 0x10;
  uVar1 = param_1[10];
  param_1[10] = ((uVar1 & 0xff0000) << 8 | (uVar1 & 0xff000000) >> 8) >> 0x10 |
                ((uVar1 & 0xff) << 8 | (uVar1 & 0xff00) >> 8) << 0x10;
  uVar1 = param_1[0xb];
  param_1[0xb] = ((uVar1 & 0xff0000) << 8 | (uVar1 & 0xff000000) >> 8) >> 0x10 |
                 ((uVar1 & 0xff) << 8 | (uVar1 & 0xff00) >> 8) << 0x10;
  uVar1 = param_1[0xc];
  param_1[0xc] = ((uVar1 & 0xff0000) << 8 | (uVar1 & 0xff000000) >> 8) >> 0x10 |
                 ((uVar1 & 0xff) << 8 | (uVar1 & 0xff00) >> 8) << 0x10;
  uVar1 = param_1[0xd];
  param_1[0xd] = ((uVar1 & 0xff0000) << 8 | (uVar1 & 0xff000000) >> 8) >> 0x10 |
                 ((uVar1 & 0xff) << 8 | (uVar1 & 0xff00) >> 8) << 0x10;
  uVar1 = param_1[0xe];
  param_1[0xe] = ((uVar1 & 0xff0000) << 8 | (uVar1 & 0xff000000) >> 8) >> 0x10 |
                 ((uVar1 & 0xff) << 8 | (uVar1 & 0xff00) >> 8) << 0x10;
  uVar1 = param_1[0xf];
  param_1[0xf] = ((uVar1 & 0xff0000) << 8 | (uVar1 & 0xff000000) >> 8) >> 0x10 |
                 ((uVar1 & 0xff) << 8 | (uVar1 & 0xff00) >> 8) << 0x10;
  uVar1 = param_1[0x10];
  param_1[0x10] =
       ((uVar1 & 0xff0000) << 8 | (uVar1 & 0xff000000) >> 8) >> 0x10 |
       ((uVar1 & 0xff) << 8 | (uVar1 & 0xff00) >> 8) << 0x10;
  uVar1 = param_1[0x11];
  param_1[0x11] =
       ((uVar1 & 0xff0000) << 8 | (uVar1 & 0xff000000) >> 8) >> 0x10 |
       ((uVar1 & 0xff) << 8 | (uVar1 & 0xff00) >> 8) << 0x10;
  uVar1 = param_1[0x12];
  param_1[0x12] =
       ((uVar1 & 0xff0000) << 8 | (uVar1 & 0xff000000) >> 8) >> 0x10 |
       ((uVar1 & 0xff) << 8 | (uVar1 & 0xff00) >> 8) << 0x10;
  uVar1 = param_1[0x13];
  param_1[0x13] =
       ((uVar1 & 0xff0000) << 8 | (uVar1 & 0xff000000) >> 8) >> 0x10 |
       ((uVar1 & 0xff) << 8 | (uVar1 & 0xff00) >> 8) << 0x10;
  uVar1 = param_1[0x14];
  param_1[0x14] =
       ((uVar1 & 0xff0000) << 8 | (uVar1 & 0xff000000) >> 8) >> 0x10 |
       ((uVar1 & 0xff) << 8 | (uVar1 & 0xff00) >> 8) << 0x10;
  uVar1 = param_1[0x15];
  param_1[0x15] =
       ((uVar1 & 0xff0000) << 8 | (uVar1 & 0xff000000) >> 8) >> 0x10 |
       ((uVar1 & 0xff) << 8 | (uVar1 & 0xff00) >> 8) << 0x10;
  uVar1 = param_1[0x16];
  param_1[0x16] =
       ((uVar1 & 0xff0000) << 8 | (uVar1 & 0xff000000) >> 8) >> 0x10 |
       ((uVar1 & 0xff) << 8 | (uVar1 & 0xff00) >> 8) << 0x10;
  uVar1 = param_1[0x17];
  param_1[0x17] =
       ((uVar1 & 0xff0000) << 8 | (uVar1 & 0xff000000) >> 8) >> 0x10 |
       ((uVar1 & 0xff) << 8 | (uVar1 & 0xff00) >> 8) << 0x10;
  uVar1 = param_1[0x18];
  param_1[0x18] =
       ((uVar1 & 0xff0000) << 8 | (uVar1 & 0xff000000) >> 8) >> 0x10 |
       ((uVar1 & 0xff) << 8 | (uVar1 & 0xff00) >> 8) << 0x10;
  uVar1 = param_1[0x19];
  param_1[0x19] =
       ((uVar1 & 0xff0000) << 8 | (uVar1 & 0xff000000) >> 8) >> 0x10 |
       ((uVar1 & 0xff) << 8 | (uVar1 & 0xff00) >> 8) << 0x10;
  uVar1 = param_1[0x1a];
  param_1[0x1a] =
       ((uVar1 & 0xff0000) << 8 | (uVar1 & 0xff000000) >> 8) >> 0x10 |
       ((uVar1 & 0xff) << 8 | (uVar1 & 0xff00) >> 8) << 0x10;
  *(ushort *)(param_1 + 0x1b) = (ushort)param_1[0x1b] << 8 | (ushort)param_1[0x1b] >> 8;
  *(ushort *)((int)param_1 + 0x6e) =
       *(ushort *)((int)param_1 + 0x6e) << 8 | *(ushort *)((int)param_1 + 0x6e) >> 8;
  *(ushort *)(param_1 + 0x1c) = (ushort)param_1[0x1c] << 8 | (ushort)param_1[0x1c] >> 8;
  *(ushort *)((int)param_1 + 0x72) =
       *(ushort *)((int)param_1 + 0x72) << 8 | *(ushort *)((int)param_1 + 0x72) >> 8;
  *(ushort *)(param_1 + 0x1d) = (ushort)param_1[0x1d] << 8 | (ushort)param_1[0x1d] >> 8;
  FUN_ram_02e6869e("---------------------------------------------------\n");
  FUN_ram_02e6869e("Ceva registers dump:\n");
  FUN_ram_02e6869e("r0:0x%08x,r1:0x%08x,r2:0x%08x,r3:0x%08x\n",*param_1,param_1[1],param_1[2],
                   param_1[3]);
  FUN_ram_02e6869e("r4:0x%08x,r5:0x%08x,r6:0x%08x,r7:0x%08x\n",param_1[4],param_1[5],param_1[6],
                   param_1[7]);
  FUN_ram_02e6869e("a0:0x%08x,a1:0x%08x,b0:0x%08x,b1:0x%08x\n",param_1[8],param_1[9],param_1[10],
                   param_1[0xb]);
  FUN_ram_02e6869e("p0:0x%08x,p1:0x%08x, x:0x%08x, y:0x%08x\n",param_1[0x17],param_1[0x18],
                   param_1[0x19],param_1[0x1a]);
  FUN_ram_02e6869e("sp:0x%08x,retreg:0x%08x,retregb:0x%08x\n",param_1[0xc],param_1[0xd],
                   param_1[0x16]);
  FUN_ram_02e6869e("mcfgi:0x%08x,mcfgj:0x%08x,sts0:0x%08x\n",param_1[0x14],param_1[0x15],
                   param_1[0x12]);
  FUN_ram_02e6869e("mod0 :0x%08x,mod1 :0x%08x,mod2:0x%08x,\n",param_1[0xe],param_1[0xf],
                   param_1[0x10]);
  FUN_ram_02e6869e("mod3 :0x%08x,mixp :0x%08x,lc:0x%04x,repc:0x%04x\n",param_1[0x11],param_1[0x13],
                   (short)param_1[0x1b],*(undefined2 *)((int)param_1 + 0x6e));
  FUN_ram_02e6869e("dvm :0x%04x,pmss_pcr:0x%04x,dmss_con_cfg:0x%04x\n",(short)param_1[0x1c],
                   *(undefined2 *)((int)param_1 + 0x72),(short)param_1[0x1d]);
  FUN_ram_02e6869e("---------------------------------------------------\n");
  FUN_ram_02e5fd28();
  do {
    if ((uVar3 & 7) == 0) {
      FUN_ram_02e6869e("0x%08x : ",uVar3);
    }
    uVar3 = uVar3 + 1;
    FUN_ram_02e6869e("%02x%02x ",(char)*puVar2,*(undefined1 *)((int)puVar2 + 1));
    puVar2 = (uint *)((int)puVar2 + 2);
    if ((uVar3 & 7) == 0) {
      FUN_ram_02e6869e("\n");
    }
  } while (uVar3 != 0x21000);
  return;
}
