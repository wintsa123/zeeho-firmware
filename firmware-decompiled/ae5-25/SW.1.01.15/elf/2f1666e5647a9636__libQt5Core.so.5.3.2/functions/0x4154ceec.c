// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、free、memcpy、FUN_4154ad78、FUN_4154ba8c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4154ceec
// 地址：0x4154ceec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4154ceec(int param_1,int *param_2,int param_3)

{
  undefined2 *__ptr;
  int iVar1;
  undefined2 *__src;
  int iVar2;
  size_t __n;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined2 auStack_428 [514];

  iVar2 = param_2[2];
  iVar4 = param_2[3];
  iVar1 = *param_2;
  uVar5 = param_2[0xb];
  uVar3 = iVar4 + 4;
  if (iVar4 < 0x1fc) {
    __ptr = auStack_428;
  }
  else {
    __ptr = malloc(uVar3 * 2);
  }
  if (uVar5 < uVar3) {
    param_2[0xb] = uVar3;
    if (__ptr != auStack_428) {
      free(__ptr);
    }
  }
  else {
    __src = (undefined2 *)(iVar1 + iVar2 * 2);
    if (param_3 != 0) {
      __n = iVar4 << 1;
      *__ptr = 0x25cc;
      iVar4 = iVar4 + 1;
      memcpy(__ptr + 1,__src,__n);
      __src = __ptr;
    }
    iVar1 = (*(code *)**(undefined4 **)param_2[6])
                      ((undefined4 *)param_2[6],__src,iVar4,param_2[0xc],param_2 + 0xb,
                       *(byte *)(param_2 + 5) & 1);
    if (__ptr != auStack_428) {
      free(__ptr);
    }
    if (iVar1 != 0) {
      iVar1 = param_2[3];
      for (iVar2 = 0; iVar1 != iVar2; iVar2 = iVar2 + 1) {
        *(byte *)(param_2[0xd] + iVar2 * 2) = *(byte *)(param_2[0xd] + iVar2 * 2) & 0x80;
      }
      if (param_1 == 0) {
        FUN_4154ad78(param_2);
      }
      else {
        FUN_4154ba8c(param_2,0);
        iVar1 = FUN_4154bb50(param_2,uVar5,0);
        if (iVar1 == 0) {
          return 0;
        }
      }
      *(byte *)param_2[0xd] = *(byte *)param_2[0xd] | 0x10;
      return 1;
    }
  }
  return 0;
}
