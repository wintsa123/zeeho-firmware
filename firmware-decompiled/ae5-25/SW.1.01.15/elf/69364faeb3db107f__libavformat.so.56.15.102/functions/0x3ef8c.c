// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003ec9c、FUN_0003ec38、av_log、ffurl_write、CARRY4，使用字符串 "FTP write failed "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003ef8c
// 地址：0x3ef8c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint FUN_0003ef8c(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;

  iVar5 = *(int *)(param_1 + 8);
  iVar3 = *(int *)(iVar5 + 0x16bc);
  if (iVar3 == 4) {
    uVar1 = FUN_0003ec9c();
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    iVar3 = *(int *)(iVar5 + 0x16bc);
  }
  if ((iVar3 != 1) || (uVar1 = FUN_0003ec38(iVar5), -1 < (int)uVar1)) {
    if ((*(int *)(iVar5 + 8) == 0) || (*(int *)(iVar5 + 0x16bc) != 3)) {
      av_log(param_1,0x10,"FTP write failed\n");
      return 0xfffffffb;
    }
    uVar1 = ffurl_write(*(int *)(iVar5 + 8),param_2,param_3);
    if (0 < (int)uVar1) {
      uVar6 = *(uint *)(iVar5 + 0x16a0);
      iVar3 = *(int *)(iVar5 + 0x16a4);
      uVar2 = *(uint *)(iVar5 + 0x16a8) + uVar1;
      iVar4 = *(int *)(iVar5 + 0x16ac) +
              ((int)uVar1 >> 0x1f) + (uint)CARRY4(*(uint *)(iVar5 + 0x16a8),uVar1);
      *(uint *)(iVar5 + 0x16a8) = uVar2;
      *(int *)(iVar5 + 0x16ac) = iVar4;
      if ((int)((iVar3 - iVar4) - (uint)(uVar6 < uVar2)) < 0 !=
          (SBORROW4(iVar3,iVar4) != SBORROW4(iVar3 - iVar4,(uint)(uVar6 < uVar2)))) {
        iVar3 = iVar4;
        uVar6 = uVar2;
      }
      *(uint *)(iVar5 + 0x16a0) = uVar6;
      *(int *)(iVar5 + 0x16a4) = iVar3;
    }
  }
  return uVar1;
}
