// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __clock_gettime、ns_name_compress，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00013a5c
// 地址：0x13a5c
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

int FUN_00013a5c(int *param_1,uint param_2,char *param_3,uint param_4,uint param_5,char *param_6,
                ushort *param_7,int param_8)

{
  u_char uVar1;
  int iVar2;
  size_t sVar3;
  uint uVar4;
  ushort *puVar5;
  u_char *puVar6;
  u_char *puVar7;
  ushort *local_78;
  uint local_74;
  u_char *puStack_28;

  if (param_5 < 0x10000 && param_4 < 0x10000) {
    uVar4 = (uint)(param_8 < 0xc);
    if (param_7 == (ushort *)0x0) {
      uVar4 = 1;
    }
    if (uVar4 == 0) {
      param_7[0] = 0;
      param_7[1] = 0;
      param_7[2] = 0;
      param_7[3] = 0;
      param_7[2] = 0;
      param_7[3] = 0;
      param_7[4] = 0;
      param_7[5] = 0;
      __clock_gettime(1,&local_78);
      puVar5 = local_78;
      local_78 = param_7;
      param_7[1] = (ushort)((*(uint *)(*param_1 + 8) & 0x7f) >> 6) | (ushort)((param_2 & 0xf) << 3)
                   | param_7[1] & 0xf086;
      *param_7 = (ushort)(local_74 ^ (uint)puVar5) ^ (ushort)((local_74 ^ (uint)puVar5) >> 8);
      if (param_2 == 0) {
        sVar3 = param_8 - 0x10;
      }
      else {
        if (param_2 != 4) {
          return -1;
        }
        if (param_6 == (char *)0x0) {
          iVar2 = 4;
        }
        else {
          iVar2 = 0xe;
        }
        sVar3 = (param_8 + -0xc) - iVar2;
      }
      if (-1 < (int)sVar3) {
        puVar5 = param_7 + 6;
        local_74 = uVar4;
        iVar2 = ns_name_compress(param_3,(u_char *)puVar5,sVar3,(u_char **)&local_78,&puStack_28);
        if (-1 < iVar2) {
          *(char *)((int)puVar5 + iVar2) = (char)(param_5 >> 8);
          uVar1 = (u_char)(param_4 >> 8);
          *(char *)((int)puVar5 + iVar2 + 1) = (char)param_5;
          *(u_char *)((int)puVar5 + iVar2 + 2) = uVar1;
          puVar6 = (u_char *)((int)puVar5 + iVar2 + 4);
          *(u_char *)((int)puVar5 + iVar2 + 3) = (u_char)param_4;
          param_7[2] = 0x100;
          puVar7 = puVar6;
          if (param_2 != 0 && param_6 != (char *)0x0) {
            iVar2 = ns_name_compress(param_6,puVar6,sVar3 - iVar2,(u_char **)&local_78,&puStack_28);
            if (iVar2 < 0) {
              return -1;
            }
            puVar6[iVar2] = '\0';
            puVar7 = puVar6 + iVar2 + 10;
            puVar6[iVar2 + 2] = uVar1;
            puVar6[iVar2 + 3] = (u_char)param_4;
            puVar6[iVar2 + 4] = '\0';
            puVar6[iVar2 + 5] = '\0';
            puVar6[iVar2 + 6] = '\0';
            puVar6[iVar2 + 7] = '\0';
            puVar6[iVar2 + 8] = '\0';
            puVar6[iVar2 + 9] = '\0';
            puVar6[iVar2 + 1] = '\n';
            param_7[5] = 0x100;
          }
          return (int)puVar7 - (int)param_7;
        }
      }
    }
  }
  return -1;
}
