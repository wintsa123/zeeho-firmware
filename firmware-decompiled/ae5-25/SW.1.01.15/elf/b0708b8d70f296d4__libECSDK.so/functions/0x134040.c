// 功能：NetworkOTA：处理 Listener 事件。
// 名称：onListener
// 地址：0x134040
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::NetworkOTA::onListener(void*, unsigned int, unsigned int, void*) */

uint CarbitECSDK::NetworkOTA::onListener(void *param_1,uint param_2,uint param_3,void *param_4)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint __size;
  uint uVar9;
  int iVar10;
  float fVar11;
  longlong lVar12;

  __size = 0;
  if (param_4 != (void *)0x0) {
    __size = param_3 * param_2;
    if (*(FILE **)param_4 != (FILE *)0x0) {
      fwrite(param_1,__size,1,*(FILE **)param_4);
    }
    if (*(int *)((int)param_4 + 4) != 0) {
      lVar12 = Util::getTimestamp();
      uVar6 = __size + *(uint *)((int)param_4 + 0x18);
      iVar1 = *(int *)((int)param_4 + 0x1c) + (uint)CARRY4(__size,*(uint *)((int)param_4 + 0x18));
      *(uint *)((int)param_4 + 0x18) = uVar6;
      uVar9 = __size + *(uint *)((int)param_4 + 0x20);
      *(int *)((int)param_4 + 0x1c) = iVar1;
      iVar2 = *(int *)((int)param_4 + 0x24) + (uint)CARRY4(__size,*(uint *)((int)param_4 + 0x20));
      *(uint *)((int)param_4 + 0x20) = uVar9;
      *(int *)((int)param_4 + 0x24) = iVar2;
      if ((int)((ulonglong)lVar12 >> 0x20) - *(int *)((int)param_4 + 0x14) !=
          (uint)((uint)lVar12 < *(uint *)((int)param_4 + 0x10)) ||
          999 < (uint)lVar12 - *(uint *)((int)param_4 + 0x10)) {
        fVar4 = (float)__aeabi_ul2f(uVar6,iVar1);
        lVar3 = lVar12 - *(longlong *)((int)param_4 + 8);
        fVar5 = (float)__aeabi_ul2f((int)lVar3,(int)((ulonglong)lVar3 >> 0x20));
        iVar10 = *(int *)((int)param_4 + 4);
        uVar8 = *(uint *)(iVar10 + 0x40);
        iVar7 = *(int *)(iVar10 + 0x44);
        *(undefined4 *)(iVar10 + 8) = 1;
        fVar11 = (fVar4 / fVar5) * 1000.0;
        fVar5 = (float)__aeabi_ul2f(uVar8,iVar7);
        *(float *)(iVar10 + 0x110) = fVar4 / fVar5;
        fVar4 = (float)__aeabi_ul2f(uVar8 - uVar6,(iVar7 - iVar1) - (uint)(uVar8 < uVar6));
        uVar6 = *(uint *)(iVar10 + 0x120);
        *(uint *)(iVar10 + 0x120) = uVar6 - uVar9;
        *(uint *)(iVar10 + 0x124) = (*(int *)(iVar10 + 0x124) - iVar2) - (uint)(uVar6 < uVar9);
        *(int *)(iVar10 + 0x114) = (int)(fVar4 / fVar11);
        fVar4 = (float)__aeabi_ul2f();
        *(int *)(iVar10 + 0x118) = (int)(fVar4 / fVar11);
        *(undefined4 *)((int)param_4 + 0x20) = 0;
        *(undefined4 *)((int)param_4 + 0x24) = 0;
        *(longlong *)((int)param_4 + 0x10) = lVar12;
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::OTAManager>::sOnceFlag,
                   Singleton<CarbitECSDK::OTAManager>::createInstance);
        OTAManager::notifyDownloading
                  (Singleton<CarbitECSDK::OTAManager>::sInstance,*(OTAResult **)((int)param_4 + 4));
        lVar12 = lVar12 - *(longlong *)((int)param_4 + 8);
        __aeabi_uldivmod((int)lVar12,(int)((ulonglong)lVar12 >> 0x20),1000,0);
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::NetworkOTA>::sOnceFlag,
                   Singleton<CarbitECSDK::NetworkOTA>::createInstance);
        continueTimeout(Singleton<CarbitECSDK::NetworkOTA>::sInstance);
        return __size;
      }
    }
  }
  return __size;
}
