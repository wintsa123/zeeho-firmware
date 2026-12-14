// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_feof、avio_r8、av_log，使用字符串 "unknown packet type %d "，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_000a4dfc
// 地址：0xa4dfc
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_000a4dfc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  bool bVar7;

  iVar5 = *(int *)(param_1 + 0xc);
  uVar6 = *(undefined4 *)(param_1 + 0x10);
  iVar1 = avio_feof(uVar6);
  if (iVar1 != 0) {
    return 0xdfb9b0bb;
  }
  uVar2 = avio_r8(uVar6);
  bVar7 = uVar2 == 0x82;
  if (bVar7) {
    uVar2 = avio_r8(uVar6);
  }
  uVar3 = uVar2 >> 4;
  *(uint *)(iVar5 + 4) = uVar3;
  *(uint *)(iVar5 + 8) = uVar2 & 0xf;
  uVar4 = 0;
  switch(uVar3) {
  case 0:
  case 2:
    goto switchD_000a4e2c_caseD_0;
  case 1:
    *(undefined4 *)(iVar5 + 0xc) = 0x80;
    break;
  case 3:
    *(undefined4 *)(iVar5 + 0xc) = 0x28;
    break;
  case 4:
    *(undefined4 *)(iVar5 + 0xc) = 0x18;
    break;
  default:
    av_log(param_1,0x10,"unknown packet type %d\n",uVar3,param_4);
    return 0xbebbb1b7;
  }
  if (bVar7) {
switchD_000a4e2c_caseD_0:
    uVar2 = avio_r8(uVar6);
    *(uint *)(iVar5 + 0xc) = uVar2 & 0x7f;
    if ((int)(uVar2 << 0x18) < 0) {
      uVar2 = avio_r8(uVar6);
      *(uint *)(iVar5 + 0xc) = uVar2 & 0x7f | *(int *)(iVar5 + 0xc) << 7;
      if ((int)(uVar2 << 0x18) < 0) {
        uVar4 = 0xbebbb1b7;
        av_log(param_1,0x10,"coded length is more than two bytes\n");
      }
    }
  }
  return uVar4;
}
