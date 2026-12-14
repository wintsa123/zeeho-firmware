// 功能：处理 FUSE_INIT 应答：校验请求成功且输出长度正确，解析协议版本与能力位，按守护进程支持设置 max_background、congestion_threshold、max_write 等连接参数并置初始化完成标志。
// 名称：process_init_reply
// 地址：0xc04e742c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void process_init_reply(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  if ((*(int *)(param_2 + 0x74) != 0) || (*(int *)(param_2 + 0xa0) != 7)) {
    *(byte *)(param_1 + 0xb0) = *(byte *)(param_1 + 0xb0) | 1;
    goto LAB_c04e744a;
  }
  iVar1 = capable(0x15);
  uVar3 = *(uint *)(param_2 + 0xa4);
  if (uVar3 < 0xd) {
LAB_c04e74e4:
    if (5 < uVar3) goto LAB_c04e753a;
    uVar3 = *(uint *)(param_1 + 0x18) >> 0xc;
    *(ushort *)(param_1 + 0xb2) = *(ushort *)(param_1 + 0xb2) | 0x202;
  }
  else {
    if (_DAT_c0845d44 == 0) {
      _DAT_c0845d44 = (DAT_c08008e4 & 0xfffff) / 0x230;
    }
    else if (0xffff < _DAT_c0845d44) {
      _DAT_c0845d44 = 0xffff;
    }
    if (_DAT_c0845d48 == 0) {
      _DAT_c0845d48 = (DAT_c08008e4 & 0xfffff) / 0x230;
    }
    else if (0xffff < _DAT_c0845d48) {
      _DAT_c0845d48 = 0xffff;
    }
    uVar3 = (uint)*(ushort *)(param_2 + 0xb0);
    if (uVar3 != 0) {
      *(uint *)(param_1 + 0x7c) = uVar3;
      if (iVar1 == 0) {
        if (_DAT_c0845d44 < uVar3) {
          *(uint *)(param_1 + 0x7c) = _DAT_c0845d44;
        }
        uVar2 = (uint)*(ushort *)(param_2 + 0xb2);
        if (uVar2 != 0) {
          *(uint *)(param_1 + 0x80) = uVar2;
          goto LAB_c04e74d6;
        }
      }
      else {
        uVar3 = (uint)*(ushort *)(param_2 + 0xb2);
        if (uVar3 != 0) {
LAB_c04e74dc:
          *(uint *)(param_1 + 0x80) = uVar3;
        }
      }
LAB_c04e74e0:
      uVar3 = *(uint *)(param_2 + 0xa4);
      goto LAB_c04e74e4;
    }
    uVar2 = (uint)*(ushort *)(param_2 + 0xb2);
    if (uVar2 != 0) {
      *(uint *)(param_1 + 0x80) = uVar2;
      if (iVar1 == 0) {
LAB_c04e74d6:
        uVar3 = _DAT_c0845d48;
        if (_DAT_c0845d48 < uVar2) goto LAB_c04e74dc;
      }
      goto LAB_c04e74e0;
    }
LAB_c04e753a:
    iVar1 = *(int *)(param_2 + 0xac);
    uVar3 = *(uint *)(param_2 + 0xa8) >> 0xc;
    if (iVar1 << 0x1f < 0) {
      *(byte *)(param_1 + 0xb0) = *(byte *)(param_1 + 0xb0) | 4;
      iVar1 = *(int *)(param_2 + 0xac);
    }
    if (iVar1 << 0x1e < 0) {
      if (*(uint *)(param_2 + 0xa4) < 0x11) goto LAB_c04e76ce;
LAB_c04e7566:
      if (-1 < iVar1 << 0x15) goto LAB_c04e76be;
      if (iVar1 << 0x1c < 0) goto LAB_c04e7572;
LAB_c04e76fa:
      if (iVar1 << 0x1b < 0) {
        *(byte *)(param_1 + 0xb0) = *(byte *)(param_1 + 0xb0) | 0x10;
        iVar1 = *(int *)(param_2 + 0xac);
      }
    }
    else {
      *(byte *)(param_1 + 0xb2) = *(byte *)(param_1 + 0xb2) | 2;
      iVar1 = *(int *)(param_2 + 0xac);
      if (0x10 < *(uint *)(param_2 + 0xa4)) goto LAB_c04e7566;
      if (iVar1 << 0x1e < 0) goto LAB_c04e76ce;
LAB_c04e76be:
      *(byte *)(param_1 + 0xb3) = *(byte *)(param_1 + 0xb3) | 2;
      iVar1 = *(int *)(param_2 + 0xac);
LAB_c04e76ce:
      if (iVar1 << 0x1c < 0) {
LAB_c04e7572:
        *(byte *)(param_1 + 0xb0) = *(byte *)(param_1 + 0xb0) | 8;
        iVar1 = *(int *)(param_2 + 0xac);
      }
      if (8 < *(uint *)(param_2 + 0xa4)) goto LAB_c04e76fa;
    }
    if (iVar1 << 0x1a < 0) {
      *(byte *)(param_1 + 0xb2) = *(byte *)(param_1 + 0xb2) | 0x80;
      iVar1 = *(int *)(param_2 + 0xac);
    }
    if (iVar1 << 0x19 < 0) {
      *(byte *)(param_1 + 0xb3) = *(byte *)(param_1 + 0xb3) | 1;
      iVar1 = *(int *)(param_2 + 0xac);
    }
    if (iVar1 << 0x13 < 0) {
      *(byte *)(param_1 + 0xb3) = *(byte *)(param_1 + 0xb3) | 0x10;
      iVar1 = *(int *)(param_2 + 0xac);
    }
    if (iVar1 << 0x12 < 0) {
      *(byte *)(param_1 + 0xb3) = *(byte *)(param_1 + 0xb3) | 0x20;
      iVar1 = *(int *)(param_2 + 0xac);
      if (iVar1 << 0x11 < 0) {
        *(byte *)(param_1 + 0xb3) = *(byte *)(param_1 + 0xb3) | 0x40;
        iVar1 = *(int *)(param_2 + 0xac);
      }
    }
    if (iVar1 << 0x10 < 0) {
      *(byte *)(param_1 + 0xb3) = *(byte *)(param_1 + 0xb3) | 0x80;
      iVar1 = *(int *)(param_2 + 0xac);
    }
    if (iVar1 << 0xf < 0) {
      *(byte *)(param_1 + 0xb0) = *(byte *)(param_1 + 0xb0) | 0x40;
      iVar1 = *(int *)(param_2 + 0xac);
    }
    if (iVar1 << 0xd < 0) {
      *(byte *)(param_1 + 0xb0) = *(byte *)(param_1 + 0xb0) | 0x80;
      iVar1 = *(int *)(param_2 + 0xac);
    }
    if (iVar1 << 0xc < 0) {
      *(byte *)(param_1 + 0xb1) = *(byte *)(param_1 + 0xb1) | 1;
    }
    if (*(int *)(param_2 + 0xb8) - 1U < 1000000000) {
      *(int *)(*(int *)(param_1 + 0x23c) + 0x264) = *(int *)(param_2 + 0xb8);
    }
    if (*(int *)(param_2 + 0xac) << 0xb < 0) {
      *(byte *)(param_1 + 0xb4) = *(byte *)(param_1 + 0xb4) & 0xf9 | 6;
      *(undefined **)(*(int *)(param_1 + 0x23c) + 0x58) = &DAT_c081a2c8;
    }
  }
  uVar2 = *(uint *)(param_1 + 200);
  if (uVar3 <= *(uint *)(param_1 + 200)) {
    uVar2 = uVar3;
  }
  *(uint *)(param_1 + 200) = uVar2;
  uVar3 = *(uint *)(param_2 + 0xa4);
  *(uint *)(param_1 + 0xbc) = uVar3;
  if (uVar3 < 5) {
    uVar3 = 0x1000;
  }
  else {
    uVar3 = *(uint *)(param_2 + 0xb4);
    if (uVar3 < 0x1000) {
      uVar3 = 0x1000;
    }
  }
  *(uint *)(param_1 + 0x1c) = uVar3;
  *(byte *)(param_1 + 0xb0) = *(byte *)(param_1 + 0xb0) | 2;
LAB_c04e744a:
  fuse_set_initialized(param_1);
  __wake_up(param_1 + 0x9c,3,0);
  return;
}
