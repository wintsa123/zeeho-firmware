// 功能：构造 TransferManager 对象。
// 名称：TransferManager
// 地址：0x3b458
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::TransferManager::TransferManager(Aws::Transfer::TransferManagerConfiguration
   const&) */

TransferManager * __thiscall
Aws::Transfer::TransferManager::TransferManager
          (TransferManager *this,TransferManagerConfiguration *param_1)

{
  uchar *puVar1;
  uint uVar2;
  string *psVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uchar *local_50 [11];

  uVar7 = 0;
  uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = uVar8;
  *(undefined4 *)(this + 0x1c) = uVar9;
  *(undefined4 *)(this + 0x20) = uVar10;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = uVar8;
  std::condition_variable::condition_variable((condition_variable *)(this + 0x30));
  this[0x60] = (TransferManager)0x0;
  TransferManagerConfiguration::TransferManagerConfiguration
            ((TransferManagerConfiguration *)(this + 0x68),param_1);
  *(undefined4 *)(this + 0xee0) = 0;
  *(undefined4 *)(this + 0xee4) = 0;
  *(TransferManager **)(this + 0xed8) = this + 0xef0;
  *(undefined4 *)(this + 0xedc) = 1;
  *(undefined4 *)(this + 0xee8) = 0x3f800000;
  *(undefined4 *)(this + 0xeec) = 0;
  *(undefined4 *)(this + 0xef0) = 0;
  std::condition_variable::condition_variable((condition_variable *)(this + 0xef8));
  *(undefined4 *)(this + 0xf28) = uVar7;
  *(undefined4 *)(this + 0xf2c) = uVar8;
  *(undefined4 *)(this + 0xf30) = uVar9;
  *(undefined4 *)(this + 0xf34) = uVar10;
  *(undefined4 *)(this + 0xf38) = uVar7;
  *(undefined4 *)(this + 0xf3c) = uVar8;
  psVar3 = *(string **)(this + 0x68);
  FUN_00034290(local_50,"ft/s3-transfer");
  Aws::Client::AWSClient::AppendToUserAgent(psVar3);
  std::__cxx11::string::_M_dispose();
  uVar4 = 0;
  uVar5 = 0;
  while( true ) {
    bVar6 = *(uint *)(this + 0xe5c) <= uVar5;
    if (uVar5 == *(uint *)(this + 0xe5c)) {
      bVar6 = *(uint *)(this + 0xe58) <= uVar4;
    }
    if (bVar6) break;
    uVar2 = *(uint *)(this + 0xe60);
    puVar1 = (uchar *)0x0;
    if (uVar2 != 0) {
      puVar1 = (uchar *)Aws::Malloc("TransferManager",uVar2);
    }
    local_50[0] = puVar1;
    std::vector<unsigned_char*,std::allocator<unsigned_char*>>::push_back
              ((vector<unsigned_char*,std::allocator<unsigned_char*>> *)(this + 8),local_50);
    uVar2 = *(uint *)(this + 0xe60);
    bVar6 = CARRY4(uVar4,uVar2);
    uVar4 = uVar4 + uVar2;
    uVar5 = uVar5 + *(int *)(this + 0xe64) + (uint)bVar6;
  }
  return this;
}
