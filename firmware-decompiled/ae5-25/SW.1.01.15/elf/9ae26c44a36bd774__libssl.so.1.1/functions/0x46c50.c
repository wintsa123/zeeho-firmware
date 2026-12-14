// 功能：内部函数：作为内部辅助例程执行数据处理；调用 BUF_MEM_grow_clean、FUN_00042048，使用字符串 "ssl/statem/statem_dtls.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00046c50
// 地址：0x46c50
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00046c50(int param_1,byte *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;

  uVar6 = *(uint *)(param_2 + 4);
  if ((uint)(*(int *)(param_2 + 0xc) + *(int *)(param_2 + 0x10)) <= uVar6) {
    uVar4 = *(uint *)(param_1 + 0x4f8);
    if (uVar4 < 0x454c) {
      uVar4 = 0x454c;
    }
    if (uVar6 <= uVar4) {
      if (*(int *)(*(int *)(param_1 + 0x80) + 0x158) == 0) {
        iVar3 = BUF_MEM_grow_clean(*(BUF_MEM **)(param_1 + 0x6c),uVar6 + 0xc);
        if (iVar3 != 0) {
          iVar3 = *(int *)(param_1 + 0x7c);
          iVar5 = *(int *)(param_1 + 0x80);
          *(uint *)(iVar3 + 0x208) = uVar6;
          *(uint *)(iVar5 + 0x150) = uVar6;
          bVar1 = *param_2;
          *(uint *)(iVar3 + 0x20c) = (uint)bVar1;
          *(byte *)(iVar5 + 0x14c) = bVar1;
          *(undefined2 *)(iVar5 + 0x154) = *(undefined2 *)(param_2 + 8);
          return 1;
        }
        FUN_00042048(param_1,0x50,0x120,7,"ssl/statem/statem_dtls.c",0x1b8);
        uVar2 = 0;
      }
      else {
        if (*(uint *)(*(int *)(param_1 + 0x80) + 0x150) != uVar6) {
          FUN_00042048(param_1,0x2f,0x120,0x98,"ssl/statem/statem_dtls.c",0x1c7);
          return 0;
        }
        uVar2 = 1;
      }
      return uVar2;
    }
  }
  FUN_00042048(param_1,0x2f,0x120,0x98,"ssl/statem/statem_dtls.c",0x1ad);
  return 0;
}
