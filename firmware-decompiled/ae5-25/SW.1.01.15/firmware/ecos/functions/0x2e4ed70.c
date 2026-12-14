// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02e6869e、size、length、FUN_ram_02e5d838、FUN_ram_02d19e3c，使用字符串 "[%s]%s:w:"，并访问全局量 DAT_ram_02e77010，根据条件分支处理。
// 名称：FUN_ram_02e4ed70
// 地址：0x2e4ed70
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02e4ed70(undefined4 param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int unaff_gp;

  uVar1 = _DAT_ram_9c002094;
  uVar5 = _DAT_ram_9c002094 - _DAT_ram_9c00209c;
  if (uVar5 < param_2) {
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_RiscSound_DataFeeding");
    FUN_ram_02e6869e("wait RISC fifo consume data, data size(0x%x), free size(0x%x)\n",param_2,uVar5
                    );
  }
  else {
    if (param_2 % 0x18 != 0) {
      FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_RiscSound_DataFeeding");
      FUN_ram_02e6869e("data length should be multiple of 24-byte, length(0x%x)\n",param_2);
      return 0xfffffff8;
    }
    FUN_ram_02e5d838(0xc);
    iVar2 = FUN_ram_02d19e3c();
    iVar2 = _DAT_ram_9c002090 + iVar2;
    iVar3 = FUN_ram_02d19e3c(param_1);
    if (iVar3 != 0) {
      iVar4 = iVar2 + *(int *)(unaff_gp + 0x1134);
      if (uVar1 - *(int *)(unaff_gp + 0x1134) < param_2) {
        FUN_ram_02e5f706(iVar4,iVar3);
        iVar3 = (uVar1 - *(int *)(unaff_gp + 0x1134)) + iVar3;
        iVar4 = iVar2;
        uVar5 = (*(int *)(unaff_gp + 0x1134) - uVar1) + param_2;
      }
      else {
        uVar5 = param_2;
      }
      FUN_ram_02e5f706(iVar4,iVar3,uVar5);
      FUN_ram_02e5cf44(1,2,0,param_2);
      param_2 = param_2 + *(int *)(unaff_gp + 0x1134);
      if (uVar1 <= param_2) {
        param_2 = param_2 - uVar1;
      }
      *(uint *)(unaff_gp + 0x1134) = param_2;
      return 0;
    }
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_RiscSound_DataFeeding");
    FUN_ram_02e6869e("set SrcAddr failed\n");
  }
  return 0xffffffff;
}
