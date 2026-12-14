// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 genlmsg_hdr、nlmsg_parse、genlmsg_user_hdr、malloc、free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001282c
// 地址：0x1282c
// 组件：libnl-genl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int FUN_0001282c(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  byte *pbVar2;
  uint __size;
  void *__ptr;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint local_50 [2];
  undefined1 auStack_48 [4];
  undefined4 local_44;
  undefined4 local_3c;
  undefined4 uStack_38;
  byte *local_34;
  undefined4 local_30;
  undefined1 *puStack_2c;

  local_44 = param_4;
  pbVar2 = (byte *)genlmsg_hdr(param_2);
  puVar3 = (uint *)param_3[4];
  if (0 < param_3[5]) {
    iVar4 = 0;
    do {
      iVar4 = iVar4 + 1;
      if ((uint)*pbVar2 == *puVar3) {
        if (puVar3[3] == 0) {
          iVar4 = -10;
        }
        else {
          uVar5 = puVar3[2];
          __size = (uVar5 + 1) * 4;
          if (__size < 0x12d) {
            iVar4 = *param_3;
            iVar1 = -(__size + 7 & 0xfffffff8);
            *(uint *)((int)local_50 + iVar1) = puVar3[4];
            iVar4 = nlmsg_parse(param_2,iVar4 + 4,auStack_48 + iVar1,uVar5);
            if (-1 < iVar4) {
              local_3c = param_1;
              uStack_38 = param_2;
              local_34 = pbVar2;
              local_30 = genlmsg_user_hdr(pbVar2);
              puStack_2c = auStack_48 + iVar1;
              iVar4 = (*(code *)puVar3[3])(local_44,puVar3,&local_3c,param_5);
            }
          }
          else {
            __ptr = malloc(__size);
            if (__ptr != (void *)0x0) {
              local_50[0] = puVar3[4];
              iVar4 = nlmsg_parse(param_2,*param_3 + 4,__ptr,uVar5);
              if (-1 < iVar4) {
                local_3c = param_1;
                uStack_38 = param_2;
                local_34 = pbVar2;
                local_30 = genlmsg_user_hdr(pbVar2);
                puStack_2c = __ptr;
                iVar4 = (*(code *)puVar3[3])(local_44,puVar3,&local_3c,param_5);
              }
              free(__ptr);
              return iVar4;
            }
            iVar4 = -5;
          }
        }
        return iVar4;
      }
      puVar3 = puVar3 + 5;
    } while (param_3[5] != iVar4);
  }
  return -0x16;
}
