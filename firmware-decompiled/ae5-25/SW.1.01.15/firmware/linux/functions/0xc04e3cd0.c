// 功能：FUSE readpages 入口：检查坏 inode，批量收集最多 32 页到 readpages 请求，按异步选项选择请求来源，最后发送或释放空请求。
// 名称：fuse_readpages
// 地址：0xc04e3cd0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint fuse_readpages(undefined4 param_1,int *param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  uint uStack_24;

  iVar3 = *param_2;
  uVar4 = param_4;
  if (0x1f < param_4) {
    uVar4 = 0x20;
  }
  iVar2 = *(int *)(*(int *)(iVar3 + 0x1c) + 600);
  iVar1 = is_bad_inode(iVar3);
  if (iVar1 == 0) {
    uStack_2c = param_1;
    iStack_28 = iVar3;
    if ((int)((uint)*(byte *)(iVar2 + 0xb0) << 0x1d) < 0) {
      uStack_30 = fuse_get_req_for_background(iVar2,uVar4);
    }
    else {
      uStack_30 = fuse_get_req();
    }
    if (uStack_30 < 0xfffff001) {
      uStack_24 = param_4;
      uVar4 = read_cache_pages(param_2,param_3,0xc04e40bd,&uStack_30);
      if (uVar4 == 0) {
        if (*(int *)(uStack_30 + 0xf8) == 0) {
          fuse_put_request(iVar2,uStack_30);
          return 0;
        }
        fuse_send_readpages(uStack_30,param_1);
      }
    }
    else {
      uVar4 = uStack_30;
    }
  }
  else {
    uVar4 = 0xfffffffb;
  }
  return uVar4;
}
