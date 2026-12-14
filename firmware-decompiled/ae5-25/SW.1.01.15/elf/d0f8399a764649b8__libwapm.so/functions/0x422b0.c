// 功能：实现 AddMessageToList：输出日志或调试信息；调用 webrtc::TraceImpl::AddMessageToList、CriticalSectionScoped::CriticalSectionScoped、memcpy、strlen、CriticalSectionScoped::~CriticalSectionScoped，使用字符串 "WARNING MISSING TRACE MESSAGES "，并访问全局量 LAB_000422ec，根据条件分支处理。
// 名称：AddMessageToList
// 地址：0x422b0
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::TraceImpl::AddMessageToList(char const*, unsigned short, webrtc::TraceLevel) */

void __thiscall
webrtc::TraceImpl::AddMessageToList(TraceImpl *this,void *param_1,size_t param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  size_t sVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  CriticalSectionScoped aCStack_4c [4];
  char local_48 [4];
  undefined4 auStack_44 [8];

  CriticalSectionScoped::CriticalSectionScoped(aCStack_4c,*(CriticalSectionWrapper **)(this + 0x20))
  ;
  if (7999 < *(ushort *)(this + (uint)(byte)this[0x27128] * 2 + 0x24)) {
    iVar2 = (**(code **)(**(int **)(this + 0x14) + 0x10))();
    if ((iVar2 != 0) || (*(int *)(this + 8) != 0)) goto LAB_000422ec;
    iVar2 = 0;
    do {
      iVar5 = (uint)(byte)this[0x27128] * 8000 + iVar2;
      iVar2 = iVar2 + 1;
      memcpy(*(void **)(this + (iVar5 + 0x5dca) * 4),*(void **)(this + (iVar5 + 0x753a) * 4),0x100);
    } while (iVar2 != 2000);
    *(undefined2 *)(this + (uint)(byte)this[0x27128] * 2 + 0x24) = 2000;
  }
  uVar6 = (uint)(byte)this[0x27128];
  uVar1 = *(ushort *)(this + uVar6 * 2 + 0x24);
  *(ushort *)(this + uVar6 * 2 + 0x24) = uVar1 + 1;
  iVar2 = uVar6 * 8000 + (uint)uVar1;
  *(undefined4 *)(this + iVar2 * 4 + 0x28) = param_4;
  *(short *)(this + (iVar2 + 0x7d14) * 2) = (short)param_3;
  memcpy(*(void **)(this + iVar2 * 4 + 0x17728),param_1,param_3);
  uVar6 = (uint)(byte)this[0x27128];
  if (*(short *)(this + uVar6 * 2 + 0x24) == 7999) {
    pcVar9 = local_48;
    pcVar7 = "WARNING MISSING TRACE MESSAGES\n";
    do {
      pcVar8 = pcVar7 + 8;
      uVar4 = *(undefined4 *)(pcVar7 + 4);
      *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
      *(undefined4 *)(pcVar9 + 4) = uVar4;
      pcVar9 = pcVar9 + 8;
      pcVar7 = pcVar8;
    } while (pcVar8 != "_%lu%s");
    *(undefined4 *)(this + uVar6 * 32000 + 0x7d24) = 2;
    sVar3 = strlen(local_48);
    *(short *)(this + uVar6 * 16000 + 0x138a6) = (short)sVar3;
    memcpy(*(void **)(this + uVar6 * 32000 + 0x1f424),local_48,
           (uint)*(ushort *)(this + (uVar6 * 8000 + (uint)uVar1 + 0x7d14) * 2));
    *(short *)(this + (uint)(byte)this[0x27128] * 2 + 0x24) =
         *(short *)(this + (uint)(byte)this[0x27128] * 2 + 0x24) + 1;
  }
LAB_000422ec:
  CriticalSectionScoped::~CriticalSectionScoped(aCStack_4c);
  return;
}
