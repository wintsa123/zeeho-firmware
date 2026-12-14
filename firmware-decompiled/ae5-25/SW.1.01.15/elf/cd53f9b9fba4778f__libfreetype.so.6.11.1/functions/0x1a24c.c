// 功能：实现 FT_Raccess_Get_HeaderInfo：查询、读取或获取所需数据；调用 FT_Stream_Seek、FT_Stream_Read、FT_Stream_Skip、FT_Stream_ReadUShort，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FT_Raccess_Get_HeaderInfo
// 地址：0x1a24c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FT_Raccess_Get_HeaderInfo
              (undefined4 param_1,undefined4 param_2,int param_3,int *param_4,int *param_5)

{
  bool bVar1;
  char *pcVar3;
  char *pcVar2;
  bool bVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  int local_3c;
  uint local_38;
  uint uStack_34;
  uint local_30;
  char local_29;
  char acStack_28 [16];

  local_3c = FT_Stream_Seek(param_2,param_3);
  if (local_3c == 0) {
    local_3c = FT_Stream_Read(param_2,&local_38,0x10);
    if (local_3c == 0) {
      iVar7 = (uStack_34 << 0x18 | (uStack_34 >> 8 & 0xff) << 0x10 | (uStack_34 >> 0x10 & 0xff) << 8
              | uStack_34 >> 0x18) + param_3;
      iVar5 = (local_38 << 0x18 | (local_38 >> 8 & 0xff) << 0x10 | (local_38 >> 0x10 & 0xff) << 8 |
              local_38 >> 0x18) + param_3;
      *param_5 = iVar5;
      if ((local_30 << 0x18 | (local_30 >> 8 & 0xff) << 0x10 | (local_30 >> 0x10 & 0xff) << 8 |
          local_30 >> 0x18) + iVar5 != iVar7 || param_3 == iVar7) {
        return 2;
      }
      local_3c = FT_Stream_Seek(param_2,iVar7);
      if (local_3c == 0) {
        acStack_28[0xf] = local_29 + '\x01';
        local_3c = FT_Stream_Read(param_2,acStack_28,0x10);
        if (local_3c == 0) {
          bVar4 = true;
          bVar1 = true;
          pcVar3 = acStack_28;
          puVar6 = &local_38;
          do {
            pcVar2 = pcVar3 + 1;
            if (*pcVar3 != '\0') {
              bVar1 = false;
            }
            if (*pcVar3 != (char)*puVar6) {
              bVar4 = false;
            }
            pcVar3 = pcVar2;
            puVar6 = (uint *)((int)puVar6 + 1);
          } while (pcVar2 != acStack_28 + 0x10);
          if (!bVar1 && !bVar4) {
            return 2;
          }
          local_3c = FT_Stream_Skip(param_2,8);
          iVar5 = FT_Stream_ReadUShort(param_2,&local_3c);
          if (local_3c == 0) {
            local_3c = FT_Stream_Seek(param_2,iVar5 + iVar7);
            if (local_3c == 0) {
              *param_4 = iVar5 + iVar7;
            }
          }
        }
      }
    }
  }
  return local_3c;
}
