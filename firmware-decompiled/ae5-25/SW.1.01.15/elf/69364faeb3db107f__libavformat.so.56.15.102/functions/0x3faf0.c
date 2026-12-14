// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_r8、av_log、avio_skip、avio_rl16、avio_read，使用字符串 "Graphic Control Extension block\'s size less …"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003faf0
// 地址：0x3faf0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint FUN_0003faf0(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  char local_118;
  ushort local_117;

  iVar4 = *(int *)(param_1 + 0xc);
  uVar3 = *(undefined4 *)(param_1 + 0x10);
  iVar1 = avio_r8(uVar3);
  if (iVar1 == 0xf9) {
    uVar5 = avio_r8(uVar3);
    if ((int)uVar5 < 4) {
      av_log(param_1,8,"Graphic Control Extension block\'s size less than 4.\n");
      return 0xbebbb1b7;
    }
    uVar2 = avio_skip(uVar3,(int)((ulonglong)uVar5 >> 0x20),1,0);
    if ((int)uVar2 < 0) {
      return uVar2;
    }
    uVar6 = avio_rl16(uVar3);
    iVar1 = (int)uVar5 + -3;
    *(int *)(iVar4 + 4) = (int)uVar6;
    if ((int)uVar6 < *(int *)(iVar4 + 8)) {
      *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(iVar4 + 0xc);
    }
    uVar2 = avio_skip(uVar3,(int)((ulonglong)uVar6 >> 0x20),iVar1,iVar1 >> 0x1f);
    if ((int)uVar2 < 0) {
      return uVar2;
    }
  }
  else if (iVar1 == 0xff) {
    iVar1 = avio_r8(uVar3);
    uVar2 = avio_read(uVar3,&local_118,iVar1);
    if (iVar1 == 0 || (int)uVar2 < 0) {
      return uVar2;
    }
    if (iVar1 == 0xb) {
      iVar1 = avio_r8(uVar3);
      uVar2 = avio_read(uVar3,&local_118,iVar1);
      if (iVar1 == 0 || (int)uVar2 < 0) {
        return uVar2;
      }
      if ((iVar1 == 3) && (local_118 == '\x01')) {
        uVar2 = (uint)local_117;
        if (uVar2 == 0) {
          uVar2 = 0xffffffff;
        }
        *(uint *)(iVar4 + 0x10) = uVar2;
      }
    }
  }
  uVar2 = 0;
  do {
    iVar1 = avio_r8(uVar3);
    if (iVar1 == 0) break;
    uVar2 = avio_skip(uVar3,iVar1,iVar1,iVar1 >> 0x1f);
  } while (-1 < (int)uVar2);
  return uVar2 & (int)uVar2 >> 0x1f;
}
