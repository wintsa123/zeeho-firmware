// 功能：将诊断响应从主发送区或三字节短响应区复制到请求描述符指定的位置，按片段长度推进计数并写回剩余量，零长度只查询。
// 名称：FUN_08016110
// 地址：0x8016110
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08016110(undefined4 param_1,undefined4 *param_2,undefined4 param_3,short *param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int local_18;
  int local_14;

  local_14 = 0;
  local_18 = 0;
  iVar1 = FUN_08015668(param_1,&local_14,&local_18);
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    // 0x8016146 与 0x80161a6 取 r2，长度来自输出描述符 +4，第四参数回传剩余量。
    iVar1 = *(int *)(local_14 + 0xc);
    if (*(char *)(local_18 + 0x1c) != '\x02') {
      if (*(char *)(local_18 + 0x1c) != '\x04') {
        if (*(char *)(local_18 + 0x3c) != '\x02') {
          if (*(char *)(local_18 + 0x3c) != '\x04') {
            return 1;
          }
          *(int *)(local_18 + 0x48) = local_18 + 0x3d;
          *(undefined2 *)(local_18 + 0x50) = 0;
          *(undefined1 *)(local_18 + 0x3c) = 2;
        }
        if (*(ushort *)(param_2 + 1) == 0) {
          uVar2 = 0;
        }
        else if ((int)((uint)*(ushort *)(local_18 + 0x4c) - (uint)*(ushort *)(local_18 + 0x50)) <
                 (int)(uint)*(ushort *)(param_2 + 1)) {
          uVar2 = 1;
        }
        else {
          FUN_0802028c(*param_2,(uint)*(ushort *)(local_18 + 0x50) + *(int *)(local_18 + 0x48),*(ushort *)(param_2 + 1));
          *(short *)(local_18 + 0x50) = *(short *)(local_18 + 0x50) + *(short *)(param_2 + 1);
          uVar2 = 0;
        }
        *param_4 = *(short *)(local_18 + 0x4c) - *(short *)(local_18 + 0x50);
        return uVar2;
      }
      *(undefined2 *)(*(int *)(iVar1 + 0xc) + 2) = 0;
      *(undefined1 *)(local_18 + 0x1c) = 2;
    }
    if (*(ushort *)(param_2 + 1) == 0) {
      uVar2 = 0;
    }
    else {
      uVar3 = (uint)*(ushort *)(*(int *)(iVar1 + 0xc) + 2);
      if ((int)(*(ushort *)(local_18 + 0x18) - uVar3) < (int)(uint)*(ushort *)(param_2 + 1)) {
        uVar2 = 1;
      }
      else {
        FUN_0802028c(*param_2,uVar3 + *(int *)(local_18 + 0x14),*(ushort *)(param_2 + 1));
        *(short *)(*(int *)(iVar1 + 0xc) + 2) =
             *(short *)(*(int *)(iVar1 + 0xc) + 2) + *(short *)(param_2 + 1);
        uVar2 = 0;
      }
    }
    *param_4 = *(short *)(local_18 + 0x18) - *(short *)(*(int *)(iVar1 + 0xc) + 2);
  }
  return uVar2;
}
