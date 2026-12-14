// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008ec04、ffurl_read_complete、FUN_0007ba9c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00092048
// 地址：0x92048
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint FUN_00092048(int param_1,int *param_2,byte *param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint local_1b1c;
  undefined1 auStack_1b18 [6900];

  iVar6 = *(int *)(param_1 + 0xc);
  while( true ) {
    do {
      while( true ) {
        uVar1 = FUN_0008ec04(param_1,auStack_1b18,0,1,0);
        if ((int)uVar1 < 0) {
          return uVar1;
        }
        if (uVar1 == 1) break;
        if (*(int *)(iVar6 + 0x10) != 1) {
          return 0;
        }
      }
      iVar2 = ffurl_read_complete(*(undefined4 *)(iVar6 + 4),param_3,3);
      if (iVar2 != 3) {
        return 0xffffffff;
      }
      local_1b1c = (uint)*param_3;
      uVar1 = (*(ushort *)(param_3 + 1) & 0xff) << 8 | (uint)(*(ushort *)(param_3 + 1) >> 8);
    } while (param_4 < (int)uVar1 || uVar1 < 8);
    uVar3 = ffurl_read_complete(*(undefined4 *)(iVar6 + 4),param_3,uVar1);
    if (uVar1 != uVar3) {
      return 0xffffffff;
    }
    if ((*(int *)(iVar6 + 0x230) == 1) &&
       (iVar2 = FUN_0007ba9c(param_3,uVar1,&local_1b1c,0,0,0,0), iVar2 < 0)) break;
    if (0 < *(int *)(iVar6 + 8)) {
      iVar2 = 0;
      piVar4 = (int *)(*(int *)(iVar6 + 0xc) + -4);
      do {
        piVar4 = piVar4 + 1;
        iVar5 = *piVar4;
        iVar2 = iVar2 + 1;
        if ((*(int *)(iVar5 + 0xc) <= (int)local_1b1c) &&
           ((int)local_1b1c <= *(int *)(iVar5 + 0x10))) {
          *param_2 = iVar5;
          return uVar1;
        }
      } while (*(int *)(iVar6 + 8) != iVar2);
    }
  }
  return 0xffffffff;
}
