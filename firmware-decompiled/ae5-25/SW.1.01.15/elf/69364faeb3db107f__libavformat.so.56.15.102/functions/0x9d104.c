// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_seek、SBORROW4、avio_size、av_log，使用字符串 "Truncating packet of size %d to %lld "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009d104
// 地址：0x9d104
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint FUN_0009d104(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  longlong lVar9;

  uVar4 = *(uint *)(param_1 + 0x60);
  iVar7 = *(int *)(param_1 + 100);
  if (-1 < iVar7) {
    uVar8 = avio_seek(param_1,param_2,0,0,1);
    iVar1 = (int)param_2 >> 0x1f;
    uVar5 = uVar4 - (uint)uVar8;
    iVar7 = (iVar7 - (int)((ulonglong)uVar8 >> 0x20)) - (uint)(uVar4 < (uint)uVar8);
    if ((int)((iVar7 - iVar1) - (uint)(uVar5 < param_2)) < 0 !=
        (SBORROW4(iVar7,iVar1) != SBORROW4(iVar7 - iVar1,(uint)(uVar5 < param_2)))) {
      lVar9 = avio_size(param_1);
      iVar7 = (int)((ulonglong)lVar9 >> 0x20);
      uVar4 = (uint)lVar9;
      uVar6 = *(uint *)(param_1 + 0x60);
      iVar3 = *(int *)(param_1 + 100);
      if ((int)((iVar3 - iVar7) - (uint)(uVar6 < uVar4)) < 0 !=
          (SBORROW4(iVar3,iVar7) != SBORROW4(iVar3 - iVar7,(uint)(uVar6 < uVar4))) ||
          uVar6 == 0 && iVar3 == 0) {
        uVar6 = uVar4 - (lVar9 == 0);
        iVar3 = iVar7 - (uint)(uVar4 < (lVar9 == 0));
        *(uint *)(param_1 + 0x60) = uVar6;
        *(int *)(param_1 + 100) = iVar3;
      }
      uVar8 = avio_seek(param_1,1,0,0,1);
      uVar5 = uVar6 - (uint)uVar8;
      iVar7 = (iVar3 - (int)((ulonglong)uVar8 >> 0x20)) - (uint)(uVar6 < (uint)uVar8);
      if (iVar7 < 0) {
        uVar5 = 0;
        iVar7 = 0;
      }
    }
    if (-1 < *(int *)(param_1 + 100)) {
      uVar4 = uVar5 + 1;
      iVar3 = iVar7 + (uint)(0xfffffffe < uVar5);
      if ((int)((iVar3 - iVar1) - (uint)(uVar4 < param_2)) < 0 !=
          (SBORROW4(iVar3,iVar1) != SBORROW4(iVar3 - iVar1,(uint)(uVar4 < param_2)))) {
        if (uVar5 == 0 && iVar7 == 0) {
          uVar2 = 0x30;
        }
        else {
          uVar2 = 0x10;
        }
        av_log(0,uVar2,"Truncating packet of size %d to %lld\n",param_2,uVar4,iVar3);
        return uVar5 + 1;
      }
    }
  }
  return param_2;
}
