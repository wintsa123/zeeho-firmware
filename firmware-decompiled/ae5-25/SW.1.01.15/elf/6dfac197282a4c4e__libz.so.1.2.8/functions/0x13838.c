// 功能：实现 deflateParams：处理相关业务逻辑；调用 deflate，操作全局量 DAT_0002ce68、DAT_0002ce62，根据条件分支处理，读写参数对象字段。
// 名称：deflateParams
// 地址：0x13838
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

int deflateParams(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  if ((param_1 != 0) && (iVar4 = *(int *)(param_1 + 0x1c), iVar4 != 0)) {
    iVar3 = param_2 + 1;
    if (iVar3 == 0) {
      param_2 = 6;
    }
    else if (9 < param_2) {
      return -2;
    }
    if (param_3 < 5) {
      if ((((*(uint *)(iVar4 + 0x88) == param_3) &&
           (iVar3 = *(int *)(&DAT_0002ce68 + param_2 * 0xc),
           iVar3 == *(int *)(&DAT_0002ce68 + *(int *)(iVar4 + 0x84) * 0xc))) ||
          (*(int *)(param_1 + 8) == 0)) ||
         ((iVar3 = deflate(param_1,5,iVar3,*(int *)(param_1 + 8),param_4), iVar3 == -5 &&
          (*(int *)(iVar4 + 0x14) == 0)))) {
        iVar3 = 0;
      }
      if (*(uint *)(iVar4 + 0x84) != param_2) {
        *(uint *)(iVar4 + 0x84) = param_2;
        iVar5 = param_2 * 0xc;
        uVar1 = *(ushort *)(&DAT_0002ce62 + iVar5);
        *(uint *)(iVar4 + 0x8c) = (uint)*(ushort *)(&DAT_0002ce60 + iVar5);
        uVar2 = *(ushort *)(&DAT_0002ce64 + iVar5);
        *(uint *)(iVar4 + 0x80) = (uint)uVar1;
        *(uint *)(iVar4 + 0x90) = (uint)uVar2;
        *(uint *)(iVar4 + 0x7c) = (uint)*(ushort *)(&DAT_0002ce66 + iVar5);
      }
      *(uint *)(iVar4 + 0x88) = param_3;
      return iVar3;
    }
  }
  return -2;
}
