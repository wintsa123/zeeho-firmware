// 功能：实现 Nvs_PutHidInfo：设置、写入或发送数据；调用 Nvs_FindInList、Nvs_GetFreeListEntry、sprintf、CsrBtFopen、CsrBtFwrite，使用字符串 "dev%04x%02x%06x.hid"，并访问全局量 DAT_00300144，根据条件分支处理。
// 名称：Nvs_PutHidInfo
// 地址：0x101958
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void Nvs_PutHidInfo(uint *param_1,undefined4 param_2,char *param_3,short param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  short local_4a [3];
  size_t local_44;
  char acStack_40 [20];
  int local_2c;

  local_2c = __stack_chk_guard;
  local_4a[0] = param_4;
  iVar1 = Nvs_FindInList();
  if ((iVar1 != 0xff) || (iVar1 = Nvs_GetFreeListEntry(param_1), iVar1 != 0xff)) {
    sprintf(acStack_40,"dev%04x%02x%06x.hid",(uint)*(ushort *)((int)param_1 + 6),
            (uint)(byte)param_1[1],*param_1);
    iVar2 = CsrBtFopen(acStack_40,&DAT_00300144);
    if (iVar2 != 0) {
      CsrBtFwrite(param_2,1,0x10,iVar2);
      CsrBtFwrite(local_4a,1,2,iVar2);
      if (param_5 != 0 && local_4a[0] != 0) {
        CsrBtFwrite(param_5,1,local_4a[0],iVar2);
      }
      if (param_3 != (char *)0x0) {
        local_44 = strlen(param_3);
        CsrBtFwrite(&local_44,1,4,iVar2);
        CsrBtFwrite(param_3,1,local_44 + 1,iVar2);
      }
      CsrBtFclose(iVar2);
      uVar3 = param_1[1];
      uVar4 = 1;
      (&DAT_0047a7c4)[iVar1 * 3] = *param_1;
      (&DAT_0047a7c8)[iVar1 * 3] = uVar3;
      (&DAT_0047a7c0)[iVar1 * 0xc] = 1;
      goto LAB_00101a2e;
    }
  }
  uVar4 = 0;
LAB_00101a2e:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
