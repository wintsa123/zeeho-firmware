// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_seek、SBORROW4、av_freep，操作全局量 LAB_00075062，根据条件分支处理，包含循环遍历。
// 名称：FUN_00074fcc
// 地址：0x74fcc
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00074fcc(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  bool bVar6;
  undefined8 uVar7;

  piVar4 = *(int **)(param_1 + 0xc);
  uVar7 = avio_seek(*(undefined4 *)(param_1 + 0x10),param_2,0,0,1);
  iVar1 = (int)((ulonglong)uVar7 >> 0x20);
  if (0 < piVar4[1]) {
    iVar5 = 0;
    do {
      while( true ) {
        iVar2 = *(int *)(param_1 + 0x504);
        iVar3 = iVar5 * 400 + *piVar4;
        bVar6 = *(uint *)(param_1 + 0x500) < (uint)uVar7;
        *(undefined8 *)(iVar3 + 0x20) = 0xff;
        *(undefined4 *)(iVar3 + 8) = 0;
        *(undefined4 *)(iVar3 + 0xc) = 0;
        *(undefined4 *)(iVar3 + 0x10) = 0;
        *(undefined8 *)(iVar3 + 0x30) = 0x8000000000000000;
        *(undefined4 *)(iVar3 + 0x5c) = 0;
        *(undefined4 *)(iVar3 + 0x60) = 0;
        *(undefined4 *)(iVar3 + 0x164) = 0;
        *(undefined8 *)(iVar3 + 0x38) = 0x8000000000000000;
        *(undefined4 *)(iVar3 + 0x174) = 0;
        *(undefined8 *)(iVar3 + 0x40) = 0xff;
        *(undefined8 *)(iVar3 + 0x48) = 0;
        if ((int)((iVar2 - iVar1) - (uint)bVar6) < 0 !=
            (SBORROW4(iVar2,iVar1) != SBORROW4(iVar2 - iVar1,(uint)bVar6))) break;
        *(undefined4 *)(iVar3 + 0x17c) = 0;
        iVar5 = iVar5 + 1;
        *(undefined8 *)(iVar3 + 0x30) = 0;
        av_freep(iVar3 + 0x180);
        iVar2 = piVar4[1];
        *(undefined4 *)(iVar3 + 0x184) = 0;
        if (iVar2 <= iVar5) goto LAB_00075062;
      }
      *(undefined4 *)(iVar3 + 0x17c) = 0;
      av_freep(iVar3 + 0x180);
      iVar2 = piVar4[1];
      iVar5 = iVar5 + 1;
      *(undefined4 *)(iVar3 + 0x184) = 0;
    } while (iVar5 < iVar2);
  }
LAB_00075062:
  piVar4[3] = -1;
  piVar4[4] = 0xff;
  piVar4[5] = 0;
  return 0;
}
