// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL_CTX_add_server_custom_ext、SSL_CTX_add_custom_ext，操作全局量 LAB_000384a6、LAB_00037f7c_1，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003847c
// 地址：0x3847c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0003847c(int param_1,uint *param_2,uint param_3,int param_4)

{
  uint *puVar1;
  int iVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;

  if (param_3 == 0) {
    return 1;
  }
  if (param_1 != 2) goto LAB_000384a6;
  do {
    if (param_3 < 4) {
      return 0;
    }
    param_3 = param_3 - 4;
    uVar4 = *param_2;
    uVar4 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
            uVar4 >> 0x18;
    puVar1 = param_2 + 1;
    while( true ) {
      if (param_3 < 4) {
        return 0;
      }
      uVar5 = (*(ushort *)((int)puVar1 + 2) & 0xff) << 8 | (uint)(*(ushort *)((int)puVar1 + 2) >> 8)
      ;
      if (param_3 - 4 < uVar5) {
        return 0;
      }
      param_3 = (param_3 - 4) - uVar5;
      param_2 = (uint *)((int)puVar1 + uVar5 + 4);
      if (param_4 != 0) {
        uVar3 = (ushort)*puVar1 << 8 | (ushort)*puVar1 >> 8;
        if (uVar4 == 0x1d0 || param_1 == 1) {
          iVar2 = SSL_CTX_add_server_custom_ext(param_4,uVar3,0x3853d,0,0,&LAB_00037f7c_1,0);
        }
        else {
          iVar2 = SSL_CTX_add_custom_ext(param_4,uVar3);
        }
        if (iVar2 == 0) {
          return 0;
        }
      }
      if (param_3 == 0) {
        return 1;
      }
      if (param_1 == 2) break;
LAB_000384a6:
      uVar4 = 0;
      puVar1 = param_2;
    }
  } while( true );
}
