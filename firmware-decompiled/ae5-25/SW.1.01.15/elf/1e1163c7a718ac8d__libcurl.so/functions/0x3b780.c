// 功能：实现 curl_multi_perform：解析输入并执行相应处理流程；调用 FUN_00049440、FUN_000390e4、FUN_00039114、FUN_0003a458、FUN_0004635c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：curl_multi_perform
// 地址：0x3b780
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int curl_multi_perform(int *param_1,int *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 local_c0;
  undefined4 uStack_bc;
  int local_b8 [35];
  byte local_2c;

  FUN_00049440(&local_c0);
  if ((param_1 == (int *)0x0) || (*param_1 != 0xbab1e)) {
    iVar3 = 1;
  }
  else if ((int)((uint)*(byte *)((int)param_1 + 0xe1) << 0x1d) < 0) {
    iVar3 = 8;
  }
  else {
    iVar5 = param_1[1];
    if (iVar5 == 0) {
      iVar3 = 0;
    }
    else {
      bVar1 = *(byte *)(iVar5 + 0x677);
      local_2c = bVar1 & 1;
      uVar4 = bVar1 & 1;
      uVar2 = uVar4;
      if (-1 < (int)((uint)bVar1 << 0x1f)) {
        FUN_000390e4(local_b8);
        uVar2 = *(byte *)(iVar5 + 0x677) & 1;
      }
      iVar3 = 0;
      while( true ) {
        iVar6 = *(int *)(iVar5 + 4);
        if (uVar4 != uVar2) {
          if (local_2c == 0) {
            FUN_00039114(local_b8);
            uVar4 = (uint)*(byte *)(iVar5 + 0x677);
            uVar2 = uVar4 & 1;
          }
          else {
            uVar4 = (uint)*(byte *)(iVar5 + 0x677);
          }
          local_2c = (byte)uVar2;
          if (-1 < (int)(uVar4 << 0x1f)) {
            FUN_000390e4(local_b8);
            uVar2 = *(byte *)(iVar5 + 0x677) & 1;
          }
          uVar4 = uVar2;
        }
        iVar5 = FUN_0003a458(param_1,&local_c0,iVar5);
        if (iVar5 != 0) {
          iVar3 = iVar5;
        }
        if (iVar6 == 0) break;
        uVar2 = *(byte *)(iVar6 + 0x677) & 1;
        iVar5 = iVar6;
      }
      if (local_2c == 0) {
        FUN_00039114(local_b8);
      }
    }
    do {
      iVar5 = FUN_0004635c(local_c0,uStack_bc,param_1[0x1b],local_b8);
      param_1[0x1b] = iVar5;
      if (local_b8[0] == 0) break;
      FUN_00039120(local_c0,uStack_bc,param_1 + 0x1b,*(undefined4 *)(local_b8[0] + 0x18));
    } while (local_b8[0] != 0);
    *param_2 = param_1[4];
    if ((iVar3 < 1) && (iVar3 = 0, param_1[0x31] != 0)) {
      if ((int)((uint)*(byte *)((int)param_1 + 0xe1) << 0x1b) < 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = FUN_000391a8(param_1);
      }
    }
  }
  return iVar3;
}
