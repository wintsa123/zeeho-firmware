// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d2eb80、FUN_ram_02d10b6c、FUN_ram_02d370f6、FUN_ram_02d37106、FUN_ram_02d346ec，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d2ebc0
// 地址：0x2d2ebc0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d2ebc0(int *param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint local_34;

  if (((((param_2 == 48000) || (param_2 == 24000)) || (param_2 == 16000)) ||
      ((param_2 == 12000 || (param_2 == 8000)))) &&
     ((param_3 - 1U < 2 && ((param_4 - 0x800U < 2 || (param_4 == 0x803)))))) {
    uVar1 = FUN_ram_02d2eb80(param_3);
    FUN_ram_02d10b6c(param_1,0,uVar1);
    iVar2 = FUN_ram_02d370f6(&local_34);
    if (iVar2 == 0) {
      local_34 = local_34 + 3 & 0xfffffffc;
      param_1[1] = 0x898;
      *param_1 = local_34 + 0x898;
      iVar3 = (int)param_1 + local_34 + 0x898;
      param_1[0x2d] = 0;
      param_1[0x1c] = param_3;
      param_1[0x2f] = param_3;
      param_1[0x24] = param_2;
      iVar2 = FUN_ram_02d37106(param_1 + 0x226,0,param_1 + 2);
      if (iVar2 == 0) {
        param_1[4] = param_1[0x24];
        param_1[5] = 16000;
        param_1[7] = 16000;
        param_1[8] = 0x14;
        param_1[9] = 25000;
        param_1[6] = 8000;
        param_1[10] = 0;
        param_1[0xb] = 9;
        param_1[0xc] = 0;
        param_1[0xe] = 0;
        param_1[0xf] = 0;
        param_1[0x13] = 0;
        param_1[2] = param_3;
        param_1[3] = param_3;
        iVar2 = FUN_ram_02d346ec(iVar3,param_2,param_3,param_1[0x2d]);
        if (iVar2 == 0) {
          FUN_ram_02d34422(iVar3,0x2720,0);
          FUN_ram_02d34422(iVar3,0xfaa,param_1[0xb]);
          param_1[0x29] = -1000;
          param_1[0x1f] = -1000;
          param_1[0x20] = -1000;
          param_1[0x1e] = -1000;
          param_1[0x22] = -1000;
          param_1[0x23] = -1;
          param_1[0x2b] = param_1[0x24] / 100;
          param_1[0x2a] = 0x18;
          param_1[0x27] = 5000;
          param_1[0x1d] = param_1[0x24] / 0xfa;
          param_1[0x28] = param_2 * param_3 + 3000;
          *(undefined2 *)(param_1 + 0x30) = 0x4000;
          *(undefined2 *)(param_1 + 0x32) = 0x7fff;
          param_1[0x25] = 1;
          param_1[0x26] = 1;
          param_1[0x1b] = param_4;
          param_1[0x21] = 0x451;
          iVar2 = FUN_ram_02d39948(0x3c);
          param_1[0x3e] = 1;
          param_1[0x31] = iVar2 << 8;
          param_1[0x37] = 0x3e9;
          param_1[0x3b] = 0x451;
          return 0;
        }
      }
      return 0xfffffffd;
    }
  }
  return 0xffffffff;
}
